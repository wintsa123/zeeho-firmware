// 功能：估算系统可用内存（供 free 命令等使用）：汇总各 zone 空闲页、可回收页与保留水位，计算 available 页数并钳制非负。
// 名称：si_mem_available
// 地址：0xc0465c80
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint si_mem_available(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar2 = _DAT_c08423bc;
  iVar1 = _DAT_c08423b8;
  iVar3 = first_online_pgdat(param_1,param_2,_DAT_c08423b4,_DAT_c08423c0,param_4);
  if (iVar3 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = 0;
    do {
      uVar6 = uVar6 + *(int *)(iVar3 + 4);
      iVar3 = next_zone();
    } while (iVar3 != 0);
  }
  uVar5 = (uint)(iVar1 + iVar2) >> 1;
  uVar4 = _DAT_c0842438 >> 1;
  if (uVar6 < uVar5) {
    uVar5 = uVar6;
  }
  if (uVar6 < uVar4) {
    uVar4 = uVar6;
  }
  uVar4 = (((_DAT_c0842438 + _DAT_c0842418 + iVar1 + iVar2) - DAT_c08008e8) - uVar5) - uVar4;
  return uVar4 & ~((int)uVar4 >> 0x1f);
}
