// 功能：读 pids.max：加锁读取 max 字段，值为 0x8001（PIDS_MAX_VAL）时输出 max，否则以 %lld 打印数值。
// 名称：pids_max_show
// 地址：0xc045bae4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pids_max_show(int param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = of_css(*(undefined4 *)(param_1 + 0x48));
  ExclusiveAccess((uint *)(iVar1 + 0x70));
  bVar2 = *(int *)(iVar1 + 0x74) == 0;
  if (*(int *)(iVar1 + 0x74) == 0) {
    bVar2 = *(uint *)(iVar1 + 0x70) < 0x8001;
  }
  if (bVar2) {
    seq_printf(param_1,"%lld\n");
    return 0;
  }
  seq_printf(param_1,"%s\n","max");
  return 0;
}
