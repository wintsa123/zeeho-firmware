// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc1028、FUN_ram_02dc0f6e、FUN_ram_02e6869e，使用字符串 "[PE]Error: [%s] line:[%d] "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dc0e00
// 地址：0x2dc0e00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc0e00(int param_1)

{
  int iVar1;

  iVar1 = FUN_ram_02dc1028(*(undefined4 *)(param_1 + 0x39c),*(undefined4 *)(param_1 + 0x3e0),0);
  if (iVar1 < 0) {
    FUN_ram_02dc0f6e(*(undefined4 *)(param_1 + 0x39c));
    FUN_ram_02e6869e("[PE]Error: [%s]  line:[%d]\n","PE_DVD_AdjustPlaybackFile",0xf34);
    return 0xfffffffa;
  }
  return 0;
}
