// 功能：OOM 现场打印内存头部信息：输出任务名/pid、内存 cpuset 与 show_mem 摘要、各 zone 与 buddy 统计信息
// 名称：dump_header.constprop.0
// 地址：0xc04902bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void dump_header_constprop_0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;

  iStack_44 = *(int *)(param_1 + 4);
  if (iStack_44 == 0) {
    iStack_44 = *(int *)(((uint)&uStack_48 & 0xffffe000) + 0xc) + 0x408;
  }
  uStack_40 = *(undefined4 *)(param_1 + 0x10);
  iVar1 = *(int *)(((uint)&uStack_48 & 0xffffe000) + 0xc);
  iStack_3c = (int)*(short *)(*(int *)(iVar1 + 0x338) + 0x28e);
  uStack_48 = 1;
  printk(&DAT_c0751e30,iVar1 + 0x30c,*(undefined4 *)(param_1 + 0xc),param_1 + 0xc);
  cpuset_print_current_mems_allowed();
  dump_stack();
  if (*(int *)(param_1 + 8) == 0) {
    show_mem(1);
  }
  printk(&DAT_c0751e8c);
  puVar4 = &DAT_c0803d70;
  do {
    do {
      iVar1 = puVar4[0x5c];
      puVar4 = (undefined4 *)(iVar1 + -0x170);
      if (puVar4 == &DAT_c0803d70) {
        return;
      }
    } while ((*(int *)(iVar1 + 0x7c) == 1) || (*(int *)(iVar1 + -0x164) << 10 < 0));
    for (piVar2 = *(int **)(*(int *)(iVar1 + 0x1c8) + 0xc); iVar3 = (int)(piVar2 + -0x92),
        piVar2 != (int *)(*(int *)(iVar1 + 0x1c8) + 0xc); piVar2 = (int *)*piVar2) {
      if (piVar2[-0x34] != 0) goto LAB_c049038e;
    }
    iVar3 = 0;
LAB_c049038e:
    if (iVar3 != 0) {
      iVar1 = *(int *)(iVar3 + 0x178);
      iStack_30 = iVar3 + 0x30c;
      uStack_40 = *(undefined4 *)(iVar1 + 0x30);
      uStack_38 = *(undefined4 *)(iVar1 + 0x14c);
      iStack_44 = *(int *)(iVar1 + 0x144) + *(int *)(iVar1 + 0x148) + *(int *)(iVar1 + 0x150);
      iStack_34 = (int)*(short *)(*(int *)(iVar3 + 0x338) + 0x28e);
      iStack_3c = 0;
      uStack_48 = *(undefined4 *)(iVar1 + 0x54);
      printk(&DAT_c0751ee4,*(undefined4 *)(iVar3 + 0x1e8),
             *(undefined4 *)(*(int *)(iVar3 + 0x304) + 4),*(undefined4 *)(iVar3 + 0x1ec));
    }
  } while( true );
}
