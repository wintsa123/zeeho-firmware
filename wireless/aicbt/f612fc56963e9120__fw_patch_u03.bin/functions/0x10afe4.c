// 功能：进入基带测试模式，保存运行态指针与模式字段，按参数选择测试分支并更新相应硬件控制位。
// 名称：FUN_0010afe4
// 地址：0x10afe4
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010afe4(uint param_1)

{
  int iVar1;
  ushort uVar2;

  func_0x000841f0("test_mode_enter:%x\n",param_1);
  iVar1 = func_0x000890f4();
  if (iVar1 == 1) {
    FUN_0010af90(1);
    DAT_0010e7ae = DAT_001620d0;
    DAT_0010e5c0 = _DAT_40620754;
    DAT_0010e5d0 = (*_DAT_000001cc)(0x50010058);
    if (param_1 == 1) {
      DAT_001620d0 = 0x30;
      _DAT_40620754 = 0x212220fd;
      (*_DAT_000001d0)(0x50010058,0x118);
      uVar2 = (ushort)DAT_001620d0;
    }
    else {
      if ((param_1 & 0xfffffffd) != 0) {
        (*_DAT_00161990)(0,0,0);
      }
      DAT_001620d0 = 0x40;
      _DAT_40620754 = 0x212220fd;
      (*_DAT_000001d0)(0x50010058,0x118);
      uVar2 = (ushort)DAT_001620d0;
      if (1 < param_1) {
        if (param_1 == 2) {
          DAT_0016928d = DAT_001620d0;
          _DAT_4061018e = uVar2 | _DAT_4061018e & 0xff00;
          return;
        }
        DAT_0016928d = DAT_001620d0;
        return;
      }
    }
    _DAT_4061650c = uVar2 | _DAT_4061650c & 0xff00;
    DAT_0016928d = DAT_001620d0;
  }
  return;
}
