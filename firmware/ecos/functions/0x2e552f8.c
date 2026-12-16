// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[%s]%s:w:"，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e552f8
// 地址：0x2e552f8
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02e552f8(void)

{
  if ((_DAT_ram_9c000000 == 0x651) || ((_DAT_ram_9c000000 & 0xff0) == 0x670)) {
    return 1;
  }
  if (_DAT_ram_9c000000 == 0x650) {
    return 0;
  }
  FUN_ram_02e6869e("[%s]%s:w:","audhw","AUDHW_Check_Rom_Access");
  FUN_ram_02e6869e("Can\'t find IC stamp,DSP set 1T to access rom !! \n");
  return 0;
}
