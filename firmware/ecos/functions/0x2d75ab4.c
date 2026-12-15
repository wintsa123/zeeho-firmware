// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db6288、FUN_ram_02e6869e，使用字符串 "[CDDA] PE_CDDA_UnsetTrackInfo fail! (%d) "，根据条件分支处理。
// 名称：FUN_ram_02d75ab4
// 地址：0x2d75ab4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d75ab4(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = FUN_ram_02db6288();
  if (iVar1 < 0) {
    FUN_ram_02e6869e("[CDDA] PE_CDDA_UnsetTrackInfo fail! (%d)\n",iVar1);
  }
  return;
}
