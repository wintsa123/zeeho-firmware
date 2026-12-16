// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[revctrl][%s:%d] ERROR, Can\'t set in Front m…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d28b00
// 地址：0x2d28b00
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d28b00(undefined4 param_1)

{
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2a90) == 0) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Can\'t set in Front mode period.\n",
                     "DRV_REVCTRL_RevOffToFront",0x679);
    return 0xffffffff;
  }
  *(undefined4 *)(unaff_gp + -0x2a9c) = param_1;
  return 0;
}
