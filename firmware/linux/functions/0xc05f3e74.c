// 功能：打印加密引擎硬件调试信息：上电后输出寄存器基址、IRQ、版本、AES/HASH 各寄存器值以及 ring 状态与相邻 TRB 内容。
// 名称：print_hw
// 地址：0xc05f3e74
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * print_hw(char *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  char *pcStack_34;
  int iStack_10;
  uint uStack_c;

  iVar4 = _DAT_c084afc8;
  if ((_DAT_c084b01c + _DAT_c084b014 + _DAT_c084b018 == 0) &&
     (iVar2 = sp_power_cfg(8,1), iVar2 != 0)) {
    printk(&DAT_c077cdc4);
  }
  iVar2 = sprintf(param_1,"REG ADDR  : 0x%08x\n",_DAT_c084afcc);
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"IRQ       : %d\n",_DAT_c084afd0);
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"VERSION   : 0x%08x\n",*(uint *)(iVar4 + 0x80));
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"SECIE     : 0x%08x\n",*(uint *)(iVar4 + 0x84));
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"SECIF     : 0x%08x\n\n",*(uint *)(iVar4 + 0x88));
  piVar1 = _DAT_c084afc0;
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"AES_CRCR  : 0x%08x\n",*(uint *)(iVar4 + 0x54));
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"AES_ERBAR : 0x%08x\n",*(uint *)(iVar4 + 0x58));
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"AES_ERDPR : 0x%08x\n",*(uint *)(iVar4 + 0x5c));
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"AES_RCSR  : 0x%08x\n",*(uint *)(iVar4 + 0x60));
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"AES_RTR   : 0x%08x\n",*(uint *)(iVar4 + 100));
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"sem.count : %d\n",piVar1[9]);
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"head      : %p\n",(void *)piVar1[3]);
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"tail      : %p\n",(void *)piVar1[4]);
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"triggers  : %d\n",piVar1[0xd]);
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"irqs      : %d\n",piVar1[0xe]);
  param_1 = param_1 + iVar2;
  iVar2 = sprintf(param_1,"sequence  : %d\n",piVar1[0xc]);
  iVar3 = sprintf(param_1 + iVar2,"last trigger : %p\n",(void *)piVar1[5]);
  pcStack_34 = param_1 + iVar2 + iVar3;
  iVar2 = piVar1[4];
  iVar3 = *piVar1;
  for (iStack_10 = -2; iStack_10 < 3; iStack_10 = iStack_10 + 1) {
    iVar5 = *piVar1;
    __aeabi_uidivmod(iStack_10 + (iVar2 - iVar3 >> 5) + piVar1[2],piVar1[2]);
    pcStack_34 = (char *)print_trb(pcStack_34,extraout_r1 * 0x20 + iVar5);
  }
  iVar2 = sprintf(pcStack_34,"\n");
  piVar1 = _DAT_c084afc4;
  pcStack_34 = pcStack_34 + iVar2;
  iVar2 = sprintf(pcStack_34,"HAHS_CRCR : 0x%08x\n",*(uint *)(iVar4 + 0x68));
  pcStack_34 = pcStack_34 + iVar2;
  iVar2 = sprintf(pcStack_34,"HASH_ERBAR: 0x%08x\n",*(uint *)(iVar4 + 0x6c));
  pcStack_34 = pcStack_34 + iVar2;
  iVar2 = sprintf(pcStack_34,"HASH_ERDPR: 0x%08x\n",*(uint *)(iVar4 + 0x70));
  pcStack_34 = pcStack_34 + iVar2;
  iVar2 = sprintf(pcStack_34,"HASH_RCSR : 0x%08x\n",*(uint *)(iVar4 + 0x74));
  pcStack_34 = pcStack_34 + iVar2;
  iVar4 = sprintf(pcStack_34,"HASH_RTR  : 0x%08x\n",*(uint *)(iVar4 + 0x78));
  pcStack_34 = pcStack_34 + iVar4;
  iVar4 = sprintf(pcStack_34,"sem.count : %d\n",piVar1[9]);
  pcStack_34 = pcStack_34 + iVar4;
  iVar4 = sprintf(pcStack_34,"head      : %p\n",(void *)piVar1[3]);
  pcStack_34 = pcStack_34 + iVar4;
  iVar4 = sprintf(pcStack_34,"tail      : %p\n",(void *)piVar1[4]);
  pcStack_34 = pcStack_34 + iVar4;
  iVar4 = sprintf(pcStack_34,"triggers  : %d\n",piVar1[0xd]);
  pcStack_34 = pcStack_34 + iVar4;
  iVar4 = sprintf(pcStack_34,"irqs      : %d\n",piVar1[0xe]);
  pcStack_34 = pcStack_34 + iVar4;
  iVar4 = sprintf(pcStack_34,"sequence  : %d\n",piVar1[0xc]);
  iVar2 = sprintf(pcStack_34 + iVar4,"last trigger: %p\n",(void *)piVar1[5]);
  pcStack_34 = pcStack_34 + iVar4 + iVar2;
  iVar4 = piVar1[4];
  iVar2 = *piVar1;
  for (iStack_10 = -2; iStack_10 < 3; iStack_10 = iStack_10 + 1) {
    iVar3 = *piVar1;
    __aeabi_uidivmod(iStack_10 + (iVar4 - iVar2 >> 5) + piVar1[2],piVar1[2]);
    pcStack_34 = (char *)print_trb(pcStack_34,extraout_r1_00 * 0x20 + iVar3);
  }
  iStack_10 = 0;
  for (uStack_c = 0; uStack_c < *(uint *)(_DAT_c084b004 + 4); uStack_c = uStack_c + 1) {
    if (*(char *)(uStack_c * 0xc + *(int *)(_DAT_c084b004 + 0xc) + 8) == '\0') {
      iStack_10 = iStack_10 + 1;
    }
  }
  iVar4 = sprintf(pcStack_34,"memory blocks:%d, free:%d\n",*(int *)(_DAT_c084b004 + 4),iStack_10);
  iVar2 = sprintf(pcStack_34 + iVar4,"cipher_ref=%d,hash_ref=%d,rsa_ref=%d\n",_DAT_c084b014,
                  _DAT_c084b018,_DAT_c084b01c);
  if ((_DAT_c084b01c + _DAT_c084b014 + _DAT_c084b018 == 0) &&
     (iVar3 = sp_power_cfg(8,0), iVar3 != 0)) {
    printk(&DAT_c077cfd4);
  }
  return pcStack_34 + iVar4 + iVar2;
}
