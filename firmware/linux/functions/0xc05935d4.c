// 功能：输出 zram 记录的已用内存峰值（mem_used_max），必要时换算为字节。
// 名称：mem_used_max_show
// 地址：0xc05935d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void mem_used_max_show(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcStack_20;
  int iStack_1c;

  iVar3 = *(int *)(param_1 + 0x1a8);
  if (DAT_c0800d24 == '\0') {
    iVar1 = *(int *)(((uint)&pcStack_20 & 0xffffe000) + 0xc);
    pcStack_20 = "See zram documentation.";
    DAT_c0800d24 = '\x01';
    printk(&DAT_c076a1ac,*(undefined4 *)(iVar1 + 0x1e8),iVar1 + 0x30c,"mem_used_max");
  }
  down_read(iVar3 + 0xc);
  pcVar2 = *(char **)(iVar3 + 0x88);
  iStack_1c = *(int *)(iVar3 + 0x8c);
  if (pcVar2 != (char *)0x0 || iStack_1c != 0) {
    iStack_1c = *(int *)(iVar3 + 0x68) >> 0x14;
    pcVar2 = (char *)(*(int *)(iVar3 + 0x68) << 0xc);
  }
  up_read(iVar3 + 0xc);
  pcStack_20 = pcVar2;
  scnprintf(param_3,0x1000,"%llu\n");
  return;
}
