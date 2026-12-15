// 功能：/proc/mtd 显示：输出表头 dev/size/erasesize/name，遍历 mtd idr 打印每个设备的编号、容量、擦除块大小与名称。
// 名称：mtd_proc_show
// 地址：0xc05a872c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 mtd_proc_show(undefined4 param_1)

{
  int iVar1;
  int aiStack_24 [2];

  seq_puts(param_1,"dev:    size   erasesize  name\n");
  mutex_lock(&DAT_c0822c98);
  aiStack_24[0] = 0;
  iVar1 = idr_get_next(&DAT_c0849ae0,aiStack_24);
  if (iVar1 != 0) {
    do {
      seq_printf(param_1,"mtd%d: %8.8llx %8.8x \"%s\"\n",*(undefined4 *)(iVar1 + 0x3c),
                 *(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 8),
                 *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 0x10),
                 *(undefined4 *)(iVar1 + 0x38));
      aiStack_24[0] = *(int *)(iVar1 + 0x3c) + 1;
      iVar1 = idr_get_next(&DAT_c0849ae0,aiStack_24);
    } while (iVar1 != 0);
  }
  mutex_unlock(&DAT_c0822c98);
  return 0;
}
