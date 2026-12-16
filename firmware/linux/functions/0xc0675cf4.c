// 功能：格式化 /proc/net/arp 行：表头打印列名；代理项打印代理标记；普通项将邻居硬件地址转成十六进制冒号串，打印 IP、硬件类型、标志、掩码与设备名。
// 名称：arp_seq_show
// 地址：0xc0675cf4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 arp_seq_show(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  int iVar8;
  byte *pbVar9;
  bool bVar10;
  char acStack_56 [16];
  char acStack_46 [34];

  if (param_2 == 1) {
    seq_puts(param_1,
             "IP address       HW type     Flags       HW address            Mask     Device\n");
    return 0;
  }
  if ((*(uint *)(*(int *)(param_1 + 0x48) + 0x10) & 2) != 0) {
    pcVar6 = *(char **)(param_2 + 4);
    if (pcVar6 == (char *)0x0) {
      sprintf(acStack_46,"%pI4",(void *)(param_2 + 9));
      pcVar6 = "*";
      uVar5 = 0;
    }
    else {
      uVar5 = *(undefined2 *)(pcVar6 + 0x154);
      sprintf(acStack_46,"%pI4",(void *)(param_2 + 9));
    }
    seq_printf(param_1,"%-16s 0x%-10x0x%-10x%s     *        %s\n",acStack_46,uVar5,0xc,
               "00:00:00:00:00:00",pcVar6);
    return 0;
  }
  iVar8 = *(int *)(param_2 + 0xa8);
  uVar5 = *(undefined2 *)(iVar8 + 0x154);
  pbVar9 = (byte *)(param_2 + 0x4f);
  iVar3 = (uint)*(byte *)(iVar8 + 0x17f) * 3;
  iVar4 = 0;
  pcVar6 = acStack_46;
  do {
    bVar10 = iVar3 == iVar4;
    iVar4 = iVar4 + 3;
    if (bVar10) {
      if (iVar3 != 0) {
        iVar3 = iVar3 + -1;
      }
      goto LAB_c0675db2;
    }
    pbVar9 = pbVar9 + 1;
    bVar1 = *pbVar9;
    pcVar6[2] = ':';
    cVar2 = "0123456789abcdef"[bVar1 >> 4];
    pcVar6[1] = "0123456789abcdef"[bVar1 & 0xf];
    *pcVar6 = cVar2;
    pcVar6 = pcVar6 + 3;
  } while (iVar4 != 0x1b);
  iVar3 = 0x1a;
LAB_c0675db2:
  acStack_46[iVar3] = '\0';
  sprintf(acStack_56,"%pI4",(void *)(param_2 + 0xac));
  if ((int)((uint)*(byte *)(param_2 + 0x49) << 0x18) < 0) {
    uVar7 = 6;
  }
  else {
    uVar7 = 0;
    if ((*(byte *)(param_2 + 0x49) & 0xde) != 0) {
      uVar7 = 2;
    }
  }
  seq_printf(param_1,"%-16s 0x%-10x0x%-10x%-17s     *        %s\n",acStack_56,uVar5,uVar7,acStack_46
             ,iVar8);
  return 0;
}
