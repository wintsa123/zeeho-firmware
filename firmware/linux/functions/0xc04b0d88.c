// 功能：写入 dirty_buffer。
// 名称：write_dirty_buffer
// 地址：0xc04b0d88
// 组件：Linux
// 反编译器：Ghidra 12.2

void write_dirty_buffer(uint *param_1,undefined4 param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;

  disableIRQinterrupts();
  uVar2 = *param_1;
  *param_1 = uVar2 | 4;
  if ((int)(uVar2 << 0x1d) < 0) {
    __lock_buffer();
  }
  disableIRQinterrupts();
  uVar2 = *param_1;
  *param_1 = uVar2 & 0xfffffffd;
  if (-1 < (int)(uVar2 << 0x1e)) {
    unlock_buffer(param_1,param_2);
    return;
  }
  puVar3 = param_1 + 0xe;
  param_1[9] = 0xc04afb75;
  HintPreloadData(puVar3);
  do {
    ExclusiveAccess(puVar3);
    bVar1 = (bool)hasExclusiveAccess(puVar3);
  } while (!bVar1);
  *puVar3 = *puVar3 + 1;
  submit_bh_wbc_constprop_0(1,param_2,param_1,0);
  return;
}
