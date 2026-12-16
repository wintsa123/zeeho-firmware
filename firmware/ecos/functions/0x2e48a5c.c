// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e48a5c
// 地址：0x2e48a5c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e48a5c(uint param_1)

{
  if (param_1 == 8) {
    return 0x78;
  }
  if (param_1 < 9) {
    if (param_1 == 2) {
      return 0x28;
    }
    if (param_1 == 4) {
      return 0x50;
    }
    if (param_1 == 1) {
      return 0;
    }
  }
  else {
    if (param_1 == 0x20) {
      return 200;
    }
    if (param_1 == 0xffff) {
      return 0;
    }
    if (param_1 == 0x10) {
      return 0xa0;
    }
  }
  FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"FindAppChannel_Index");
  FUN_ram_02e6869e("invalid channel index, set to CHANNEL_LF\n");
  return 0;
}
