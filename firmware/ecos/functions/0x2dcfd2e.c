// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02dcfdac，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dcfd2e
// 地址：0x2dcfd2e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dcfd2e(int param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;

  iVar7 = *(int *)(param_1 + 0x2d400);
  iVar8 = iVar7 + param_2 * 4;
  pcVar5 = *(char **)(iVar8 + 0xa7b48);
  bVar1 = *(byte *)(iVar7 + 0xa7c39);
  if (pcVar5 == (char *)0x0) {
    return 0xff;
  }
  cVar2 = *pcVar5;
  if (cVar2 == '\x02') {
    uVar3 = *(undefined4 *)(*(int *)(pcVar5 + 0x28) + 0x84);
    *param_3 = *(undefined4 *)(*(int *)(pcVar5 + 0x28) + 0x88);
  }
  else {
    if (cVar2 != '\x03') {
      if (cVar2 == '\x01') {
        uVar3 = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 0x84);
        *param_3 = *(undefined4 *)(*(int *)(pcVar5 + 0x24) + 0x88);
        pcVar5[0x24] = '\0';
        pcVar5[0x25] = '\0';
        pcVar5[0x26] = '\0';
        pcVar5[0x27] = '\0';
      }
      else {
        uVar3 = 0xff;
      }
      goto LAB_ram_02dcfdac;
    }
    uVar3 = *(undefined4 *)(*(int *)(pcVar5 + 0x20) + 0x84);
    *param_3 = *(undefined4 *)(*(int *)(pcVar5 + 0x20) + 0x88);
    pcVar5[0x20] = '\0';
    pcVar5[0x21] = '\0';
    pcVar5[0x22] = '\0';
    pcVar5[0x23] = '\0';
    pcVar5[0x24] = '\0';
    pcVar5[0x25] = '\0';
    pcVar5[0x26] = '\0';
    pcVar5[0x27] = '\0';
  }
  pcVar5[0x28] = '\0';
  pcVar5[0x29] = '\0';
  pcVar5[0x2a] = '\0';
  pcVar5[0x2b] = '\0';
LAB_ram_02dcfdac:
  *pcVar5 = '\0';
  pcVar5[2] = '\0';
  pcVar5[1] = '\0';
  pcVar5[4] = '\0';
  pcVar5[5] = '\0';
  pcVar5[6] = '\0';
  pcVar5[7] = '\0';
  iVar6 = bVar1 - 1;
  uVar9 = *(undefined4 *)(iVar8 + 0xa7b48);
  puVar4 = (undefined4 *)(iVar7 + (param_2 + 0x29ed3) * 4);
  for (; param_2 < iVar6; param_2 = param_2 + 1) {
    puVar4[-1] = *puVar4;
    puVar4 = puVar4 + 1;
  }
  cVar2 = *(char *)(iVar7 + 0xa7c39);
  *(undefined4 *)(iVar7 + 0xa7b48 + iVar6 * 4) = uVar9;
  *(char *)(iVar7 + 0xa7c39) = cVar2 + -1;
  return uVar3;
}
