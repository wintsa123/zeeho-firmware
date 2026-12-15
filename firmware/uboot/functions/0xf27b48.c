// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f27a0c、FUN_00f26950、FUN_00f264f8，操作全局量 DAT_00f72df0、DAT_00f72df8，根据条件分支处理，返回处理结果。
// 名称：FUN_00f27b48
// 地址：0xf27b48
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00f27b48(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = (uint)(DAT_00f72df0 == 2);
  if (((&DAT_00f72df8)[uVar1 * 0x14] & 0xf) == 1) {
    iVar3 = (&DAT_00f72e00)[uVar1 * 5];
    if (iVar3 == 0) {
      param_1 = (&DAT_00f72dfc)[uVar1 * 5];
    }
    else {
      uVar2 = (&DAT_00f72dfc)[uVar1 * 5];
LAB_00f27ba8:
      iVar3 = FUN_00f27a0c(uVar2,iVar3,(&DAT_00f72e04)[uVar1 * 5],(&DAT_00f72e08)[uVar1 * 5],param_1
                           ,param_2,param_3);
      if (iVar3 != 0) goto LAB_00f27c4c;
    }
  }
  else if (((&DAT_00f72df8)[uVar1 * 0x14] & 0xf) == 2) {
    uVar2 = (&DAT_00f72dfc)[uVar1 * 5];
    iVar3 = (&DAT_00f72e00)[uVar1 * 5];
    goto LAB_00f27ba8;
  }
  if (((byte)(&DAT_00f72df8)[uVar1 * 0x14] >> 4 & 0xd) == 0) {
    iVar3 = FUN_00f26950(param_1,0x19,&DAT_00f72dfc + uVar1 * 5,&DAT_00f72e00 + uVar1 * 5,
                         &DAT_00f72e04 + uVar1 * 5,&DAT_00f72e08 + uVar1 * 5);
  }
  else {
    if ((byte)(&DAT_00f72df8)[uVar1 * 0x14] >> 4 != 1) {
      return 0;
    }
    iVar3 = FUN_00f264f8(param_1,&DAT_00f72dfc + uVar1 * 5,&DAT_00f72e00 + uVar1 * 5,
                         &DAT_00f72e04 + uVar1 * 5,&DAT_00f72e08 + uVar1 * 5);
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_00f27c4c:
  _DAT_9c000234 = (&DAT_00f72e08)[uVar1 * 5];
  _DAT_9c000230 = (&DAT_00f72e04)[uVar1 * 5];
  _DAT_9c00022c = (&DAT_00f72e00)[uVar1 * 5];
  _DAT_9c000228 = (&DAT_00f72dfc)[uVar1 * 5];
  return iVar3;
}
