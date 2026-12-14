// 功能：注册早期平台驱动：初始化其链表节点，若提供参数串则按 class_str 前缀匹配并解析可选 .id 与逗号后的参数，写入驱动的 id 与名称缓冲区。
// 名称：early_platform_driver_register
// 地址：0xc07eb6f8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 early_platform_driver_register(int param_1,char *param_2)

{
  int *piVar1;
  size_t __n;
  int iVar2;
  undefined4 uVar3;
  size_t sVar4;
  int *piVar5;
  int *piVar6;
  size_t __n_00;
  char *pcVar7;
  size_t sVar8;
  char *apcStack_24 [2];

  if (*(int *)(param_1 + 8) == 0) {
    piVar6 = (int *)(param_1 + 8);
    *(int **)(param_1 + 8) = piVar6;
    piVar5 = DAT_c07fb69c;
    *(int **)(param_1 + 8) = &DAT_c07fb698;
    piVar1 = piVar6;
    *(int **)(param_1 + 0xc) = DAT_c07fb69c;
    DAT_c07fb69c = piVar1;
    *piVar5 = (int)piVar6;
  }
  if (param_2 != (char *)0x0) {
    pcVar7 = *(char **)(*(int *)(param_1 + 4) + 0x14);
    __n = strlen(pcVar7);
    iVar2 = strncmp(param_2,pcVar7,__n);
    if (iVar2 == 0) {
      piVar5 = *(int **)(param_1 + 0xc);
      iVar2 = *(int *)(param_1 + 8);
      *(int **)(iVar2 + 4) = piVar5;
      *piVar5 = iVar2;
      iVar2 = DAT_c07fb698;
      piVar5 = (int *)(DAT_c07fb698 + 4);
      DAT_c07fb698 = param_1 + 8;
      *piVar5 = param_1 + 8;
      *(int *)(param_1 + 8) = iVar2;
      *(int **)(param_1 + 0xc) = &DAT_c07fb698;
      if ((param_2[__n] == '\0') || (param_2[__n] == ',')) {
        *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
      }
      else {
        pcVar7 = param_2 + __n + 1;
        uVar3 = simple_strtoul(pcVar7,apcStack_24,10);
        *(undefined4 *)(param_1 + 0x10) = uVar3;
        if ((param_2[__n] == '.') && (pcVar7 != apcStack_24[0])) {
          sVar8 = strcspn(pcVar7,",");
          __n = __n + 1 + sVar8;
        }
        else {
          *(undefined4 *)(param_1 + 0x10) = 0xfffffffd;
          __n = 0;
        }
      }
      sVar8 = *(size_t *)(param_1 + 0x18);
      if (param_2[__n] == ',') {
        __n = __n + 1;
      }
      if (sVar8 != 0) {
        sVar4 = strlen(param_2 + __n);
        __n_00 = sVar4 + 1;
        if ((int)sVar8 <= (int)(sVar4 + 1)) {
          __n_00 = sVar8;
        }
        mmiocpy(*(void **)(param_1 + 0x14),param_2 + __n,__n_00);
        *(undefined1 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18) + -1) = 0;
      }
    }
  }
  return 0;
}
