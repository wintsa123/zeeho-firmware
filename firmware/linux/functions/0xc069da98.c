// 功能：IPv6 源地址选择规则引擎：按规则号逐项评估候选地址（地址类型、标签匹配、作用域与偏好等），返回比较结果并记录中间评分。
// 名称：ipv6_get_saddr_eval
// 地址：0xc069da98
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ipv6_get_saddr_eval(undefined4 param_1,uint *param_2,int *param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;

  if ((int)param_4 <= (int)*param_2) {
    if (param_4 == 2) {
      return param_2[4];
    }
    if (param_4 == 8) {
      uVar2 = param_2[5];
    }
    else {
      uVar2 = param_2[3] >> (param_4 & 0xff) & 1;
    }
    return uVar2;
  }
  switch(param_4) {
  case 0:
    uVar2 = (uint)(param_2[2] != 0);
    break;
  case 1:
    param_3 = (int *)*param_3;
    piVar4 = (int *)param_2[2];
    uVar2 = piVar4[2] ^ param_3[2];
    bVar1 = uVar2 == 0;
    if (((*piVar4 == *param_3 && piVar4[1] == param_3[1]) && bVar1) && param_3[3] == piVar4[3]) {
      uVar2 = 1;
    }
    if (((*piVar4 != *param_3 || piVar4[1] != param_3[1]) || !bVar1) || param_3[3] != piVar4[3]) {
      uVar2 = 0;
    }
    break;
  case 2:
    if (param_2[1] == 0) {
      iVar7 = -1;
    }
    else {
      iVar7 = (int)param_2[1] >> 0x10;
    }
    if (iVar7 < param_3[2]) {
      uVar2 = iVar7 - 0x80;
    }
    else {
      uVar2 = -iVar7;
    }
    param_2[4] = uVar2;
    break;
  case 3:
    iVar7 = *(int *)(param_2[2] + 100);
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0x114) == 0)) {
      uVar2 = 0x24;
    }
    else if (*(int *)(iVar7 + 0x118) == 0) {
      uVar2 = 0x24;
    }
    else {
      uVar2 = 0x20;
    }
    if (((param_2[1] & 0x1090) == 0) && ((uVar2 & *(uint *)(param_2[2] + 0x24)) != 0))
    goto switchD_c069daaa_default;
LAB_c069db80:
    uVar2 = 1;
    goto LAB_c069dafa;
  case 4:
    if ((param_3[1] == 0) || (param_3[1] == *(int *)(**(int **)(param_2[2] + 100) + 0xc0)))
    goto LAB_c069db80;
    goto switchD_c069daaa_default;
  case 5:
    iVar7 = ipv6_addr_label(param_1,param_2[2],param_2[1],
                            *(undefined4 *)(**(int **)(param_2[2] + 100) + 0xc0),param_4);
    uVar2 = (uint)(param_3[3] == iVar7);
    break;
  case 6:
    if ((param_3[4] & 3U) == 0) {
      uVar6 = param_2[2];
      if (*(int *)(*(int *)(uVar6 + 100) + 0xe0) < 2) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
    else {
      uVar6 = param_2[2];
      uVar2 = param_3[4] & 1;
    }
    uVar2 = ~*(uint *)(uVar6 + 0x24) & 1 ^ uVar2;
    break;
  case 7:
    uVar2 = (uint)(((*(uint *)param_2[2] & 0xf0ffffff) == 0x10000120) ==
                  ((*(uint *)*param_3 & 0xf0ffffff) == 0x10000120));
    break;
  case 8:
    iVar7 = 0;
    puVar5 = (uint *)(*param_3 + -4);
    puVar3 = (uint *)(param_2[2] - 4);
    do {
      puVar3 = puVar3 + 1;
      puVar5 = puVar5 + 1;
      if (*puVar3 != *puVar5) {
        uVar2 = *puVar3 ^ *puVar5;
        uVar2 = LZCOUNT(uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
                        uVar2 >> 0x18) + iVar7 * 0x20;
        goto LAB_c069dbf2;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != 4);
    uVar2 = 0x80;
LAB_c069dbf2:
    uVar6 = *(uint *)(param_2[2] + 0x10);
    if (uVar6 < uVar2) {
      uVar2 = uVar6;
    }
    param_2[5] = uVar2;
    break;
  case 9:
    uVar2 = ((*(uint *)(param_2[2] + 0x24) ^ 4) & 7) >> 2;
    break;
  default:
    goto switchD_c069daaa_default;
  }
  if (uVar2 == 0) {
switchD_c069daaa_default:
    uVar2 = 0;
  }
  else {
LAB_c069dafa:
    param_2[3] = param_2[3] | 1 << (param_4 & 0x1f);
  }
  *param_2 = param_4;
  return uVar2;
}
