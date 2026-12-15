// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "%s : [%x] "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d527d2
// 地址：0x2d527d2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d527d2(undefined1 *param_1)

{
  int iVar1;
  int unaff_gp;

  iVar1 = *(int *)(unaff_gp + -0x25c4);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*(uint *)(iVar1 + 0x60) & 0x1b) == 0) {
    *param_1 = 0;
    return 0;
  }
  FUN_ram_02e6869e("%s : [%x]\n","DVD_PGC_IsMoveHLProhibited_",*(undefined4 *)(iVar1 + 0x60));
  *param_1 = 1;
  return 0;
}
