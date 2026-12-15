// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e406c8
// 地址：0x2e406c8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e406c8(undefined4 param_1)

{
  int unaff_gp;

  if (*(char *)(unaff_gp + 0xeeb) == '\0') {
    *(undefined4 *)(unaff_gp + 0xf40) = param_1;
    *(undefined1 *)(unaff_gp + 0xefe) = 1;
    *(undefined1 *)(unaff_gp + 0xee9) = 1;
    *(undefined1 *)(unaff_gp + 0xeed) = 1;
    *(undefined1 *)(unaff_gp + 0xf00) = 1;
    *(undefined1 *)(unaff_gp + 0xf02) = 1;
    *(undefined1 *)(unaff_gp + 0xf03) = 0;
    *(undefined1 *)(unaff_gp + 0xef0) = 0;
    *(undefined1 *)(unaff_gp + 0xef1) = 0;
    *(undefined1 *)(unaff_gp + 0xef4) = 0;
    *(undefined1 *)(unaff_gp + 0xef2) = 1;
    *(undefined1 *)(unaff_gp + 0xef5) = 0;
    *(undefined1 *)(unaff_gp + 0xee8) = 1;
    *(undefined1 *)(unaff_gp + 0xee0) = 0;
    *(undefined1 *)(unaff_gp + 0xee1) = 6;
    *(undefined1 *)(unaff_gp + 0xeea) = 4;
    *(undefined1 *)(unaff_gp + 0xef6) = 1;
    *(undefined1 *)(unaff_gp + 0xef7) = 1;
    *(undefined1 *)(unaff_gp + 0xef8) = 0;
    *(undefined1 *)(unaff_gp + 0xef9) = 0;
    *(undefined1 *)(unaff_gp + 0xefa) = 0;
    *(undefined1 *)(unaff_gp + 0xf0e) = 1;
    *(undefined1 *)(unaff_gp + 0xefb) = 0;
    *(undefined1 *)(unaff_gp + 0xefc) = 0;
    *(undefined1 *)(unaff_gp + 0xf0a) = 0;
    *(undefined1 *)(unaff_gp + 0xf0b) = 0;
    *(undefined1 *)(unaff_gp + 0xf06) = 0;
    *(undefined1 *)(unaff_gp + 0xf07) = 0;
    *(undefined1 *)(unaff_gp + 0xf08) = 0;
    *(undefined1 *)(unaff_gp + 0xf09) = 0;
    *(undefined1 *)(unaff_gp + 0xefd) = 0;
    *(undefined1 *)(unaff_gp + 0xf05) = 0;
    *(undefined1 *)(unaff_gp + 0xf04) = 0;
    *(undefined1 *)(unaff_gp + 0xeeb) = 1;
    *(undefined1 *)(unaff_gp + 0xeff) = 1;
    FUN_ram_02d10b6c(unaff_gp + 0xea0,0,10);
    *(undefined1 *)(unaff_gp + 0xeec) = 1;
    return 0;
  }
  return 0;
}
