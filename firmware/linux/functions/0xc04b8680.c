// 功能：显示 mountinfo。
// 名称：show_mountinfo
// 地址：0xc04b8680
// 组件：Linux
// 反编译器：Ghidra 12.2

int show_mountinfo(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined *puVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puStack_28;
  undefined4 uStack_24;

  iVar4 = param_2[1];
  uStack_24 = *param_2;
  iVar5 = *(int *)(param_1 + 0x48);
  puStack_28 = param_2;
  seq_printf(param_1,"%i %i %u:%u ",param_2[0x21],*(undefined4 *)(param_2[-2] + 0x94),
             *(uint *)(iVar4 + 8) >> 0x14,*(uint *)(iVar4 + 8) & 0xfffff);
  pcVar3 = *(code **)(*(int *)(iVar4 + 0x24) + 0x44);
  if (pcVar3 == (code *)0x0) {
    seq_dentry(param_1,*param_2,&DAT_c0751558);
  }
  else {
    iVar1 = (*pcVar3)(param_1,*param_2);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  seq_putc(param_1,0x20);
  iVar5 = iVar5 + 4;
  iVar1 = seq_path_root(param_1,&puStack_28,iVar5,&DAT_c0751558);
  if (iVar1 == 0) {
    puVar2 = &DAT_c07563a0;
    if ((param_2[2] & 0x40) == 0) {
      puVar2 = &DAT_c07563a4;
    }
    seq_puts(param_1,puVar2);
    show_mnt_opts(param_1,param_2);
    if ((int)(param_2[2] << 0x13) < 0) {
      seq_printf(param_1," shared:%i",param_2[0x22]);
    }
    if (param_2[0x18] != 0) {
      iVar1 = *(int *)(param_2[0x18] + 0x98);
      iVar5 = get_dominating_id(param_2 + -4,iVar5);
      seq_printf(param_1," master:%i",iVar1);
      if (iVar5 != 0 && iVar1 != iVar5) {
        seq_printf(param_1," propagate_from:%i",iVar5);
      }
    }
    if ((int)(param_2[2] << 0x12) < 0) {
      seq_puts(param_1," unbindable");
    }
    seq_puts(param_1,&DAT_c075642c);
    show_type(param_1,iVar4);
    seq_putc(param_1,0x20);
    pcVar3 = *(code **)(*(int *)(iVar4 + 0x24) + 0x40);
    if (pcVar3 == (code *)0x0) {
      puVar2 = (undefined *)param_2[0xd];
      if (puVar2 == (undefined *)0x0) {
        puVar2 = &DAT_c0748120;
      }
      seq_escape(param_1,puVar2,&DAT_c0751558);
    }
    else {
      iVar5 = (*pcVar3)(param_1,*param_2);
      if (iVar5 != 0) {
        return iVar5;
      }
    }
    puVar2 = &DAT_c07563a0;
    if ((*(uint *)(iVar4 + 0x34) & 1) == 0) {
      puVar2 = &DAT_c07563a4;
    }
    seq_puts(param_1,puVar2);
    iVar1 = show_sb_opts(param_1,iVar4);
    if (iVar1 == 0) {
      pcVar3 = *(code **)(*(int *)(iVar4 + 0x24) + 0x3c);
      if (pcVar3 != (code *)0x0) {
        iVar1 = (*pcVar3)(param_1,*param_2);
      }
      seq_putc(param_1,10);
    }
  }
  return iVar1;
}
