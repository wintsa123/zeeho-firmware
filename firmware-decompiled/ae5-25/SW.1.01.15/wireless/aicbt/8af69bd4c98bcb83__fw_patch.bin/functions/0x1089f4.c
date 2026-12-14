// 功能：进入基带测试模式，保存运行态指针与模式字段，按参数选择测试分支并更新相应硬件控制位。
// 名称：FUN_001089f4
// 地址：0x1089f4
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001089f4(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;

  func_0x000841b0(_DAT_00108ab8,param_1);
  iVar1 = func_0x000890c4();
  if (iVar1 == 1) {
    FUN_001089a0(1);
    *_DAT_00108ac0 = *(undefined1 *)(_DAT_00108abc + 0x254);
    *_DAT_00108ac8 = *_DAT_00108ac4;
    uVar2 = (*pcRam000001cc)(_DAT_00108acc);
    *_DAT_00108ad0 = uVar2;
    iVar1 = _DAT_00108abc;
    if (param_1 == 1) {
      *(undefined1 *)(_DAT_00108abc + 0x254) = 0x30;
      *_DAT_00108ac4 = _DAT_00108ad8;
      (*pcRam000001d0)(_DAT_00108acc,0x118);
      uVar3 = (ushort)*(byte *)(iVar1 + 0x254);
      *(byte *)(_DAT_00108adc + 0x2d) = *(byte *)(iVar1 + 0x254);
    }
    else {
      if ((param_1 & 0xfffffffd) != 0) {
        (**(code **)(_DAT_00108ad4 + 0x68))(0,0,0);
      }
      iVar1 = _DAT_00108abc;
      *(undefined1 *)(_DAT_00108abc + 0x254) = 0x40;
      *_DAT_00108ac4 = _DAT_00108ad8;
      (*pcRam000001d0)(_DAT_00108acc,0x118);
      uVar3 = (ushort)*(byte *)(iVar1 + 0x254);
      *(byte *)(_DAT_00108adc + 0x2d) = *(byte *)(iVar1 + 0x254);
      if (1 < param_1) {
        if (param_1 == 2) {
          *_DAT_00108ae0 = uVar3 | *_DAT_00108ae0 & 0xff00;
          return;
        }
        return;
      }
    }
    *_DAT_00108ae4 = uVar3 | *_DAT_00108ae4 & 0xff00;
  }
  return;
}
