// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e552d2、FUN_ram_02e6869e，使用字符串 "[%s]%s:"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e55494
// 地址：0x2e55494
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e55494(uint param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_ram_02e552d2();
  if (iVar1 == 0) {
    FUN_ram_02e6869e("[%s]%s:","audhw","AUDHW_Set_DAC1R_PGAGain");
    FUN_ram_02e6869e("Do not use DAC gain cnt %d tar %d \n",param_1,param_2);
    return;
  }
  do {
  } while (-1 < (int)_DAT_ram_9c001fc4);
  _DAT_ram_9c001f5c = _DAT_ram_9c001f5c & 0xff00ffff | param_2 << 0x10;
  _DAT_ram_9c001fc4 = param_1 | 0x80000000;
  return;
}
