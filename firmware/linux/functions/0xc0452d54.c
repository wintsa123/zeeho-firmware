// 功能：输出 /proc/modules 一行：模块名、大小、引用计数、依赖列表、Live/Loading/Unloading 状态、地址和 taint 标记。
// 名称：m_show
// 地址：0xc0452d54
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 m_show(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_20 [8];

  if (*(int *)(param_2 + -4) == 3) {
    return 0;
  }
  seq_printf(param_1,"%s %u",param_2 + 8,*(int *)(param_2 + 0xd4) + *(int *)(param_2 + 0xe8));
  seq_printf(param_1,&DAT_c0750d04,*(int *)(param_2 + 0x160) + -1);
  piVar4 = *(int **)(param_2 + 0x14c);
  if (piVar4 == (int *)(param_2 + 0x14c)) {
    if ((*(int *)(param_2 + 0xcc) == 0) || (*(int *)(param_2 + 0x15c) != 0)) {
      seq_puts(param_1,&DAT_c077b3dc);
      iVar3 = *(int *)(param_2 + -4);
      goto joined_r0xc0452e7a;
    }
LAB_c0452e56:
    seq_puts(param_1,"[permanent],");
  }
  else {
    do {
      seq_printf(param_1,&DAT_c0750d0c,piVar4[4] + 0xc);
      piVar4 = (int *)*piVar4;
    } while (piVar4 != (int *)(param_2 + 0x14c));
    if ((*(int *)(param_2 + 0xcc) != 0) && (*(int *)(param_2 + 0x15c) == 0)) goto LAB_c0452e56;
  }
  iVar3 = *(int *)(param_2 + -4);
joined_r0xc0452e7a:
  if (iVar3 == 2) {
    pcVar2 = "Unloading";
  }
  else {
    pcVar2 = "Loading";
    if (iVar3 != 1) {
      pcVar2 = "Live";
    }
  }
  seq_printf(param_1," %s",pcVar2);
  seq_printf(param_1," 0x%pK",*(undefined4 *)(param_2 + 0xd0));
  if (*(int *)(param_2 + 0x114) != 0) {
    uVar1 = module_flags(param_2 + -4,auStack_20);
    seq_printf(param_1," %s",uVar1);
  }
  seq_puts(param_1,"\n");
  return 0;
}
