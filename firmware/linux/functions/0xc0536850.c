// 功能：解析逗号分隔的字符串 token 并与匹配表比较，返回对应 token 编号
// 名称：match_token
// 地址：0xc0536850
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 match_token(char *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  uint uVar6;
  char *__s;
  int iVar7;
  char *apcStack_2c [2];

  __s = (char *)param_2[1];
  while (__s != (char *)0x0) {
    iVar7 = 0;
    pcVar5 = param_1;
    apcStack_2c[0] = __s;
    while (pcVar2 = strchr(__s,0x25), pcVar2 != (char *)0x0) {
      iVar3 = strncmp(__s,pcVar5,(int)pcVar2 - (int)__s);
      if (iVar3 != 0) goto switchD_c05368bc_caseD_65;
      apcStack_2c[0] = pcVar2 + 1;
      pcVar5 = pcVar5 + ((int)pcVar2 - (int)__s);
      if ((byte)pcVar2[1] - 0x30 < 10) {
        uVar6 = simple_strtoul(apcStack_2c[0],apcStack_2c,10);
LAB_c053689e:
        if (2 < iVar7) goto switchD_c05368bc_caseD_65;
        *(char **)(param_3 + iVar7 * 8) = pcVar5;
        iVar3 = param_3 + iVar7 * 8;
        __s = apcStack_2c[0] + 1;
        switch(*apcStack_2c[0]) {
        case 'd':
          apcStack_2c[0] = __s;
          simple_strtol(pcVar5,iVar3 + 4,0);
          break;
        default:
          goto switchD_c05368bc_caseD_65;
        case 'o':
          apcStack_2c[0] = __s;
          simple_strtoul(pcVar5,iVar3 + 4,8);
          break;
        case 's':
          apcStack_2c[0] = __s;
          sVar4 = strlen(pcVar5);
          if (sVar4 != 0) {
            if (uVar6 == 0xffffffff || sVar4 < uVar6) {
              uVar6 = sVar4;
            }
            pcVar5 = pcVar5 + uVar6;
            *(char **)(iVar3 + 4) = pcVar5;
            goto LAB_c0536912;
          }
          goto switchD_c05368bc_caseD_65;
        case 'u':
          apcStack_2c[0] = __s;
          simple_strtoul(pcVar5,iVar3 + 4,0);
          break;
        case 'x':
          apcStack_2c[0] = __s;
          simple_strtoul(pcVar5,iVar3 + 4,0x10);
        }
        pcVar5 = *(char **)(iVar3 + 4);
        if (pcVar5 == *(char **)(param_3 + iVar7 * 8)) goto switchD_c05368bc_caseD_65;
        __s = apcStack_2c[0];
LAB_c0536912:
        iVar7 = iVar7 + 1;
      }
      else {
        if ((byte)pcVar2[1] != 0x25) {
          uVar6 = 0xffffffff;
          goto LAB_c053689e;
        }
        if (*pcVar5 != '%') goto switchD_c05368bc_caseD_65;
        __s = pcVar2 + 2;
        pcVar5 = pcVar5 + 1;
        apcStack_2c[0] = __s;
      }
    }
    iVar7 = strcmp(__s,pcVar5);
    if (iVar7 == 0) break;
switchD_c05368bc_caseD_65:
    puVar1 = param_2 + 3;
    param_2 = param_2 + 2;
    __s = (char *)*puVar1;
  }
  return *param_2;
}
