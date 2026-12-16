// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1aff2、FUN_ram_02e6869e，使用字符串 "PE: TimeOut : [%s] [%d] "，并访问全局量 DAT_ram_02e9f3d0，根据条件分支处理。
// 名称：FUN_ram_02db22da
// 地址：0x2db22da
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db22da(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  for (uVar1 = 10; (*(uint *)(param_1 + 4) & 1 << (uVar1 & 0x1f)) == 0; uVar1 = uVar1 - 1) {
    if (uVar1 == 0xffffffff) {
      return 0xffffffff;
    }
  }
  if (uVar1 == 0xffffffff) {
    return 0xffffffff;
  }
  if ((*(uint *)(&DAT_ram_02e9f3d0 + uVar1 * 4) & param_2) != 0) {
    return 0;
  }
  if ((*(int *)(param_1 + 4) == 0x100) && ((param_2 & 5) != 0)) {
    iVar2 = 500;
    do {
      if (*(int *)(param_1 + 4) != 0x100) {
        return 0;
      }
      iVar2 = iVar2 + -1;
      FUN_ram_02d1aff2(0x32);
    } while (iVar2 != 0);
    FUN_ram_02e6869e("PE: TimeOut : [%s] [%d]\n","_PE_CheckStateTransition",0x2c9);
  }
  else if ((*(int *)(param_1 + 4) == 0x400) && ((param_2 & 0x104) != 0)) {
    iVar2 = 500;
    do {
      if (*(int *)(param_1 + 4) != 0x400) {
        return 0;
      }
      iVar2 = iVar2 + -1;
      FUN_ram_02d1aff2(0x32);
    } while (iVar2 != 0);
  }
  return 0xffffffff;
}
