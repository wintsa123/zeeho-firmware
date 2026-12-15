// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[%s]%s:"，并访问全局量 DAT_ram_02e77010，读写参数对象字段。
// 名称：FUN_ram_02e49c8e
// 地址：0x2e49c8e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e49c8e(undefined4 param_1)

{
  int unaff_gp;

  *(undefined4 *)(unaff_gp + 0x1140) = param_1;
  FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AudioDSP_MemSize");
  FUN_ram_02e6869e("gAUDDspDramSize: %d\n",*(undefined4 *)(unaff_gp + 0x1140));
  return 0;
}
