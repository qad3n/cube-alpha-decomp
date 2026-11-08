// Sprite (entity) — cube. 5 functions. Bodies = Ghidra pseudo-C.
#include "Sprite.h"

/* cube::Sprite::ctor_0 @ 004e6a20 */

Sprite * __thiscall cube::Sprite::ctor_0(Sprite *this,undefined4 world)

{
  uint cookie;
  undefined4 list;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_006e9ee6;
  local_10 = ExceptionList;
  cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  _eh_vector_constructor_iterator_(this + 4,0xc,3,std_vector_initEmpty,unwind_free_object);
  local_8 = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  list = rbtree_allocHeaderNode_1c(cookie);
  *(undefined4 *)(this + 0x28) = list;
  *(undefined4 *)(this + 0x58) = world;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x50) = 0;
  *(undefined2 *)(this + 0x54) = 0x100;
  *(undefined2 *)(this + 0x5c) = 0;
  this[0x5e] = (Sprite)0x0;
  this[0x56] = (Sprite)0x0;
  ExceptionList = local_10;
  return this;
}




/* cube::Sprite::ctor_1 @ 004e6b20 */

void __thiscall cube::Sprite::ctor_1(Sprite *this)

{
  int *child;
  uint cookie;
  undefined4 local_18;
  Sprite *local_14;
  void *local_10;
  undefined1 *puStack_c;
  uint local_8;
  
  puStack_c = &LAB_006e9f31;
  local_10 = ExceptionList;
  cookie = DAT_0076aa78 ^ (uint)&stack0xfffffffc;
  ExceptionList = &local_10;
  *(undefined ***)this = vftable;
  child = *(int **)(this + 0x34);
  local_8 = 1;
  local_14 = this;
  if (child != (int *)0x0) {
    (**(code **)(*child + 8))(child,cookie);
  }
  child = *(int **)(this + 0x38);
  if (child != (int *)0x0) {
    (**(code **)(*child + 8))(child);
  }
  if (*(void **)(this + 0x30) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x30));
  }
  local_8 = local_8 & 0xffffff00;
  Sprite_map_erase_range(this + 0x28,&local_18,(int *)**(int **)(this + 0x28),*(int **)(this + 0x28));
  operator_delete(*(void **)(this + 0x28));
}




/* cube::Sprite::vfunc_0 @ 004e6c30 */

Sprite * __thiscall cube::Sprite::vfunc_0(Sprite *this,byte param_1)

{
  ctor_1();
  if ((param_1 & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




/* [AUDIT] proposed: Sprite::map_erase_range  (confidence: med)
 * purpose: Erases sprite map nodes in [param_2,param_3); clears whole tree or per-node via Sprite_map_erase_node
 * vars: in_ECX=map
 */
/* Global::Sprite_map_erase_range @ 004e6e60 */

undefined4 * __thiscall Sprite_map_erase_range(void *this,undefined4 *param_1,int *first,int *last)

{
  char isLeaf;
  int *next;
  int *cur;
  int *parent;
  void *local_8;
  
  next = *(int **)this;
  local_8 = this;
  cur = first;
  if ((first == (int *)*next) && (last == next)) {
    rbtree_destroy_recursive_list(next[1]);
    *(int *)(*(int *)this + 4) = *(int *)this;
    *(undefined4 *)*(undefined4 *)this = *(undefined4 *)this;
    *(int *)(*(int *)this + 8) = *(int *)this;
    *(undefined4 *)((int)this + 4) = 0;
    *param_1 = **(undefined4 **)this;
    return param_1;
  }
  while (cur != last) {
    first = cur;
    if (*(char *)((int)cur + 0xd) == '\0') {
      first = (int *)cur[2];
      if (*(char *)((int)first + 0xd) == '\0') {
        isLeaf = *(char *)(*first + 0xd);
        next = (int *)*first;
        while (isLeaf == '\0') {
          isLeaf = *(char *)(*next + 0xd);
          first = next;
          next = (int *)*next;
        }
      }
      else {
        isLeaf = *(char *)(cur[1] + 0xd);
        parent = (int *)cur[1];
        next = cur;
        while ((first = parent, isLeaf == '\0' && (next == (int *)first[2]))) {
          isLeaf = *(char *)(first[1] + 0xd);
          parent = (int *)first[1];
          next = first;
        }
      }
    }
    Sprite_map_erase_node(this,&local_8,cur);
    cur = first;
  }
  *param_1 = cur;
  return param_1;
}




/* [AUDIT] proposed: Sprite::map_erase_node  (confidence: high)
 * purpose: Removes one sprite-map node with RB rebalance and frees embedded list(+5) and node
 * vars: first=node; list head +5
 */
/* Global::Sprite_map_erase_node @ 004e6f20 */

void __thiscall Sprite_map_erase_node(void *this,undefined4 param_2,int *node)

{
  undefined4 *puVar1;
  int iVar2;
  void *firstChar;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  
  piVar4 = node;
  if (*(char *)((int)node + 0xd) != '\0') {
    std::_Xout_of_range("invalid map/set<T> iterator");
  }
  rbtree_iterator_increment(&node);
  piVar7 = (int *)*piVar4;
  if (*(char *)((int)piVar7 + 0xd) == '\0') {
    piVar8 = piVar7;
    if ((*(char *)(piVar4[2] + 0xd) == '\0') && (piVar8 = (int *)node[2], node != piVar4)) {
      piVar7[1] = (int)node;
      *node = *piVar4;
      piVar7 = node;
      if (node != (int *)piVar4[2]) {
        piVar7 = (int *)node[1];
        if (*(char *)((int)piVar8 + 0xd) == '\0') {
          piVar8[1] = (int)piVar7;
        }
        *piVar7 = (int)piVar8;
        node[2] = piVar4[2];
        *(int **)(piVar4[2] + 4) = node;
      }
      if (*(int **)(*(int *)this + 4) == piVar4) {
        *(int **)(*(int *)this + 4) = node;
      }
      else {
        puVar1 = (undefined4 *)piVar4[1];
        if ((int *)*puVar1 == piVar4) {
          *puVar1 = node;
        }
        else {
          puVar1[2] = node;
        }
      }
      node[1] = piVar4[1];
      iVar2 = node[3];
      *(char *)(node + 3) = (char)piVar4[3];
      *(char *)(piVar4 + 3) = (char)iVar2;
      goto LAB_004e704c;
    }
  }
  else {
    piVar8 = (int *)piVar4[2];
  }
  piVar7 = (int *)piVar4[1];
  if (*(char *)((int)piVar8 + 0xd) == '\0') {
    piVar8[1] = (int)piVar7;
  }
  if (*(int **)(*(int *)this + 4) == piVar4) {
    *(int **)(*(int *)this + 4) = piVar8;
  }
  else if ((int *)*piVar7 == piVar4) {
    *piVar7 = (int)piVar8;
  }
  else {
    piVar7[2] = (int)piVar8;
  }
  puVar1 = *(undefined4 **)this;
  if ((int *)*puVar1 == piVar4) {
    piVar5 = piVar7;
    if (*(char *)((int)piVar8 + 0xd) == '\0') {
      piVar5 = (int *)rbtree_min_node(piVar8);
    }
    *puVar1 = piVar5;
  }
  iVar2 = *(int *)this;
  if (*(int **)(iVar2 + 8) == piVar4) {
    if (*(char *)((int)piVar8 + 0xd) == '\0') {
      uVar6 = RBTree_next(piVar8);
      *(undefined4 *)(iVar2 + 8) = uVar6;
    }
    else {
      *(int **)(iVar2 + 8) = piVar7;
    }
  }
LAB_004e704c:
  if ((char)piVar4[3] == '\x01') {
    if (piVar8 != *(int **)(*(int *)this + 4)) {
      do {
        piVar5 = piVar7;
        if ((char)piVar8[3] != '\x01') break;
        piVar7 = (int *)*piVar5;
        if (piVar8 == piVar7) {
          piVar7 = (int *)piVar5[2];
          if ((char)piVar7[3] == '\0') {
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar5 + 3) = 0;
            rbtree_rotate_left(this,(int)piVar5);
            piVar7 = (int *)piVar5[2];
          }
          if (*(char *)((int)piVar7 + 0xd) == '\0') {
            if ((*(char *)(*piVar7 + 0xc) != '\x01') || (*(char *)(piVar7[2] + 0xc) != '\x01')) {
              if (*(char *)(piVar7[2] + 0xc) == '\x01') {
                *(undefined1 *)(*piVar7 + 0xc) = 1;
                *(undefined1 *)(piVar7 + 3) = 0;
                rbtree_rotate(this,piVar7);
                piVar7 = (int *)piVar5[2];
              }
              *(char *)(piVar7 + 3) = (char)piVar5[3];
              *(undefined1 *)(piVar5 + 3) = 1;
              *(undefined1 *)(piVar7[2] + 0xc) = 1;
              rbtree_rotate_left(this,(int)piVar5);
              break;
            }
LAB_004e7117:
            *(undefined1 *)(piVar7 + 3) = 0;
          }
        }
        else {
          if ((char)piVar7[3] == '\0') {
            *(undefined1 *)(piVar7 + 3) = 1;
            *(undefined1 *)(piVar5 + 3) = 0;
            rbtree_rotate(this,piVar5);
            piVar7 = (int *)*piVar5;
          }
          if (*(char *)((int)piVar7 + 0xd) == '\0') {
            if ((*(char *)(piVar7[2] + 0xc) == '\x01') && (*(char *)(*piVar7 + 0xc) == '\x01'))
            goto LAB_004e7117;
            if (*(char *)(*piVar7 + 0xc) == '\x01') {
              *(undefined1 *)(piVar7[2] + 0xc) = 1;
              *(undefined1 *)(piVar7 + 3) = 0;
              rbtree_rotate_left(this,(int)piVar7);
              piVar7 = (int *)*piVar5;
            }
            *(char *)(piVar7 + 3) = (char)piVar5[3];
            *(undefined1 *)(piVar5 + 3) = 1;
            *(undefined1 *)(*piVar7 + 0xc) = 1;
            rbtree_rotate(this,piVar5);
            break;
          }
        }
        piVar7 = (int *)piVar5[1];
        piVar8 = piVar5;
      } while (piVar5 != *(int **)(*(int *)this + 4));
    }
    *(undefined1 *)(piVar8 + 3) = 1;
  }
  puVar1 = (undefined4 *)piVar4[5];
  firstChar = (void *)*puVar1;
  *puVar1 = puVar1;
  *(int *)(piVar4[5] + 4) = piVar4[5];
  piVar4[6] = 0;
  if (firstChar == (void *)piVar4[5]) {
    operator_delete((void *)piVar4[5]);
  }
  operator_delete(firstChar);
}




