// 功能：显示 vfsmnt。
// 名称：show_vfsmnt
// 地址：0xc04b84d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_vfsmnt(int param_1,int *param_2)

{
  int iVar1;
  undefined *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *piStack_20;
  int iStack_1c;

  iStack_1c = *param_2;
  iVar5 = *(int *)(param_1 + 0x48);
  iVar4 = *(int *)(iStack_1c + 0x5c);
  pcVar3 = *(code **)(*(int *)(iVar4 + 0x24) + 0x40);
  piStack_20 = param_2;
  if (pcVar3 == (code *)0x0) {
    puVar2 = (undefined *)param_2[0xd];
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_c0748120;
    }
    seq_escape(param_1,puVar2,&DAT_c0751558);
  }
  else {
    iVar1 = (*pcVar3)();
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  seq_putc(param_1,0x20);
  iVar5 = seq_path_root(param_1,&piStack_20,iVar5 + 4,&DAT_c0751558);
  if (iVar5 == 0) {
    seq_putc(param_1,0x20);
    show_type(param_1,iVar4);
    iVar5 = __mnt_is_readonly(param_2);
    puVar2 = &DAT_c07563a4;
    if (iVar5 != 0) {
      puVar2 = &DAT_c07563a0;
    }
    seq_puts(param_1,puVar2);
    iVar5 = show_sb_opts(param_1,iVar4);
    if (iVar5 == 0) {
      show_mnt_opts(param_1,param_2);
      pcVar3 = *(code **)(*(int *)(iVar4 + 0x24) + 0x3c);
      iVar4 = 0;
      if (pcVar3 != (code *)0x0) {
        iVar4 = (*pcVar3)(param_1,iStack_1c);
      }
      seq_puts(param_1," 0 0\n");
      return iVar4;
    }
  }
  return iVar5;
}
