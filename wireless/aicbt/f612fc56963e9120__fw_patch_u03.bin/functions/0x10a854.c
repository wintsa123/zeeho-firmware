// 功能：把输入中的模式位、速率位与第二参数组合为 16 位支持掩码，不同分支清除不适用的高位组合。
// 名称：FUN_0010a854
// 地址：0x10a854
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

uint FUN_0010a854(uint param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 0) {
    uVar1 = (-(uint)((param_1 & 1) == 0) & 0xffff77f0) + 0xff1e;
    if ((param_1 & 6) == 4) {
      uVar1 = uVar1 & 0x3fff;
    }
    else if ((param_1 & 6) == 2) {
      uVar1 = uVar1 & 0x33ff;
    }
  }
  else if ((param_1 & 0x18) == 0) {
    uVar1 = 0x330e;
  }
  else if ((param_1 & 0x18) == 8) {
    param_1 = param_1 & 0x60;
    if (param_1 == 0x60) {
      uVar1 = 0x220c;
    }
    else if (param_1 == 0x40) {
      uVar1 = 0x320c;
    }
    else {
      uVar1 = (-(uint)(param_1 != 0x20) & 0xffffef00) + 0x330c;
    }
  }
  else if ((param_1 & 0x60) == 0x40) {
    uVar1 = 0x3008;
  }
  else {
    uVar1 = (-(uint)((param_1 & 0x60) != 0x20) & 0xffffcd00) + 0x3308;
  }
  return uVar1;
}
