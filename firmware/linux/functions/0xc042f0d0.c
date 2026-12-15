// 功能：设置数组型参数：以逗号分隔解析输入字符串，限制元素上限，逐项调用元素 set 回调并统计已处理项数。
// 名称：param_array_set
// 地址：0xc042f0d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int param_array_set(char *param_1,undefined4 *param_2)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int iStack_40;
  undefined4 auStack_3c [3];
  undefined1 uStack_2e;
  int iStack_2c;

  piVar6 = (int *)param_2[4];
  uVar4 = *param_2;
  uStack_2e = *(undefined1 *)((int)param_2 + 0xe);
  iVar9 = *piVar6;
  piVar8 = (int *)piVar6[2];
  iStack_2c = piVar6[4];
  iVar7 = piVar6[1];
  pcVar5 = *(code **)(piVar6[3] + 4);
  if (piVar8 == (int *)0x0) {
    piVar8 = &iStack_40;
  }
  piVar6 = (int *)(param_2[1] + 0x98);
  if (param_2[1] == 0) {
    piVar6 = &DAT_c0808fd8;
  }
  iVar3 = 0;
  auStack_3c[0] = uVar4;
  *piVar8 = 0;
  do {
    if (iVar9 == iVar3) {
      printk(&DAT_c074e348,uVar4,iVar9);
      return -0x16;
    }
    sVar2 = strcspn(param_1,",");
    cVar1 = param_1[sVar2];
    param_1[sVar2] = '\0';
    if (*piVar6 == 1) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)software_udf(2,0xc042f164);
      (*pcVar5)();
    }
    iVar3 = (*pcVar5)(param_1,auStack_3c);
    if (iVar3 != 0) {
      return iVar3;
    }
    param_1 = param_1 + sVar2 + 1;
    iStack_2c = iStack_2c + iVar7;
    iVar3 = *piVar8 + 1;
    *piVar8 = iVar3;
  } while (cVar1 == ',');
  iVar7 = 0;
  if (iVar3 == 0) {
    printk(&DAT_c074e36c,uVar4,1);
    iVar7 = -0x16;
  }
  return iVar7;
}
