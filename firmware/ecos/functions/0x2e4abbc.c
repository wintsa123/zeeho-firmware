// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "AUDIF_Set_FIFOSampleCnt Error mode "，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e4abbc
// 地址：0x2e4abbc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e4abbc(uint param_1)

{
  if ((param_1 & 0xfffffffd) == 0) {
    _DAT_ram_9c001ec0 = 1;
    _DAT_ram_9c001ec8 = 0x1000010;
    return 0;
  }
  if (param_1 != 1) {
    if (param_1 != 3) {
      FUN_ram_02e6869e("AUDIF_Set_FIFOSampleCnt Error mode\n");
      return 0xffffffee;
    }
    _DAT_ram_9c001ec8 = 0x1000010;
  }
  _DAT_ram_9c001ec0 = 0;
  return 0;
}
