// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xef2、0xee9、0xee8，返回处理结果。
// 名称：FUN_ram_02e40a56
// 地址：0x2e40a56
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e40a56(uint param_1)

{
  int unaff_gp;

  if (((((param_1 & 0xff) < 3) && ((param_1 >> 8 & 0xff) < 2)) && (param_1 >> 0x18 < 5)) &&
     ((param_1 >> 0x10 & 0xff) < 4)) {
    *(char *)(unaff_gp + 0xef2) = (char)param_1;
    *(char *)(unaff_gp + 0xee9) = (char)(param_1 >> 8);
    *(char *)(unaff_gp + 0xee8) = (char)(param_1 >> 0x10);
    *(char *)(unaff_gp + 0xeea) = (char)(param_1 >> 0x18);
    *(undefined1 *)(unaff_gp + 0xeec) = 1;
    return 0;
  }
  return 1;
}
