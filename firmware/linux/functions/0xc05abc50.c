// 功能：解析 MTD 分区参数：解析 name=size[@offset] 形式的字符串，memparse 解析大小与偏移，分配 mtd_partition 并生成默认名称 Partition_%03d、设置 name/offset/size 与掩码标志。
// 名称：newpart
// 地址：0xc05abc50
// 组件：Linux
// 反编译器：Ghidra 12.2

uint newpart(char *param_1,undefined4 *param_2,int *param_3,int param_4,int *param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *__s;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 uStack_38;
  char *apcStack_34 [2];
  char *apcStack_2c [2];

  if (*param_1 == '-') {
    apcStack_34[0] = param_1 + 1;
    lVar8 = -1;
  }
  else {
    apcStack_34[0] = param_1;
    lVar8 = memparse(param_1,apcStack_34);
    if (lVar8 == 0) {
      printk(&DAT_c076e290);
      return 0xffffffea;
    }
  }
  cVar4 = *apcStack_34[0];
  if (cVar4 == '@') {
    apcStack_34[0] = apcStack_34[0] + 1;
    uVar9 = memparse(apcStack_34[0],apcStack_34);
    cVar4 = *apcStack_34[0];
  }
  else {
    uVar9 = 0xffffffffffffffff;
  }
  uStack_38 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if (cVar4 == '(') {
    __s = apcStack_34[0] + 1;
    apcStack_34[0] = __s;
    pcVar3 = strchr(__s,0x29);
    if (pcVar3 == (char *)0x0) {
      printk(&DAT_c076e2b0,0x29);
      return 0xffffffea;
    }
    apcStack_34[0] = pcVar3 + 1;
    iVar5 = (int)pcVar3 - (int)__s;
  }
  else {
    iVar5 = 0xd;
    __s = (char *)0x0;
  }
  iVar1 = param_6 + 1 + iVar5;
  if ((*apcStack_34[0] == 'r') && (apcStack_34[0][1] == 'o')) {
    apcStack_34[0] = apcStack_34[0] + 2;
    uVar6 = 0x400;
  }
  else {
    uVar6 = 0;
  }
  if ((*apcStack_34[0] == 'l') && (apcStack_34[0][1] == 'k')) {
    uVar6 = uVar6 | 0x2000;
    apcStack_34[0] = apcStack_34[0] + 2;
  }
  if (*apcStack_34[0] == ',') {
    if (lVar8 == -1) {
      printk(&DAT_c076e2e0);
      return 0xffffffea;
    }
    uVar2 = newpart(apcStack_34[0] + 1,apcStack_34,param_3,param_4 + 1,apcStack_2c,iVar1);
    if (0xfffff000 < uVar2) {
      return uVar2;
    }
  }
  else {
    *param_3 = param_4 + 1;
    uVar2 = __kmalloc(iVar1 + (param_4 + 1) * 0x20,0x24080c0);
    if (uVar2 == 0) {
      return 0xfffffff4;
    }
    apcStack_2c[0] = (char *)(uVar2 + *param_3 * 0x20);
  }
  puVar7 = (undefined4 *)(uVar2 + param_4 * 0x20);
  puVar7[4] = (int)uVar9;
  *(longlong *)(puVar7 + 2) = lVar8;
  puVar7[5] = uStack_38;
  puVar7[6] = uVar6;
  if (__s == (char *)0x0) {
    sprintf(apcStack_2c[0],"Partition_%03d",param_4);
  }
  else {
    strlcpy(apcStack_2c[0],__s,iVar5 + 1);
  }
  *puVar7 = apcStack_2c[0];
  *param_5 = (int)(apcStack_2c[0] + iVar5 + 1);
  *param_2 = apcStack_34[0];
  return uVar2;
}
