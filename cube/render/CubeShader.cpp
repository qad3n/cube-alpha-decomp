// CubeShader (render) — cube. 3 functions. Bodies = Ghidra pseudo-C.
#include "CubeShader.h"

/* cube::CubeShader::ctor_1 @ 00447c20 */

CubeShader * __thiscall cube::CubeShader::ctor_1(CubeShader *this,undefined4 device)

{
  *(undefined4 *)(this + 0x1c) = device;
  *(undefined ***)this = vftable;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  return this;
}




/* cube::CubeShader::ctor_0 @ 00447c70 */

void __thiscall cube::CubeShader::ctor_0(CubeShader *this)

{
  int *resource;
  
  resource = *(int **)(this + 4);
  *(undefined ***)this = vftable;
  if (resource != (int *)0x0) {
    (**(code **)(*resource + 8))(resource);
  }
  resource = *(int **)(this + 8);
  if (resource != (int *)0x0) {
    (**(code **)(*resource + 8))(resource);
  }
  resource = *(int **)(this + 0x14);
  if (resource != (int *)0x0) {
    (**(code **)(*resource + 8))(resource);
  }
  resource = *(int **)(this + 0xc);
  if (resource != (int *)0x0) {
    (**(code **)(*resource + 8))(resource);
  }
  resource = *(int **)(this + 0x10);
  if (resource != (int *)0x0) {
    (**(code **)(*resource + 8))(resource);
  }
  resource = *(int **)(this + 0x18);
  if (resource != (int *)0x0) {
    (**(code **)(*resource + 8))(resource);
  }
  resource = *(int **)(this + 0x20);
  if (resource != (int *)0x0) {
    (**(code **)(*resource + 8))(resource);
  }
  return;
}




/* cube::CubeShader::vfunc_0 @ 00447ce0 */

CubeShader * __thiscall cube::CubeShader::vfunc_0(CubeShader *this,byte deleteFlag)

{
  ctor_0(this);
  if ((deleteFlag & 1) != 0) {
    operator_delete(this);
  }
  return this;
}




