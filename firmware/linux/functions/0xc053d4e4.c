// 功能：把字节数格式化为带单位的人类可读字符串：按 1000 或 1024 进制换算并选择 B/kB/MB/GB… 单位，小数部分保留三位输出到缓冲区。
// 名称：string_get_size
// 地址：0xc053d4e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void string_get_size(uint param_1,int param_2,uint param_3,int param_4,int param_5,char *param_6,
                    size_t param_7)

{
  ulonglong uVar1;
  uint uVar2;
  undefined4 extraout_r1;
  uint extraout_r2;
  uint extraout_r2_00;
  uint uVar3;
  undefined4 extraout_r2_01;
  char *param5;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  char cStack_30;
  undefined1 auStack_2f [11];

  uVar4 = 0;
  cStack_30 = '\0';
  if (param_1 == 0 && param_2 == 0 || param_3 == 0 && param_4 == 0) {
    iVar6 = 0;
  }
  else {
    uVar7 = 0;
    if (param_4 != 0) {
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        __do_div64(param_3,param_4);
        param_3 = extraout_r2;
        param_4 = extraout_r3;
      } while (extraout_r3 != 0);
    }
    while (param_2 != 0) {
      uVar7 = uVar7 + 1;
      __do_div64(param_1,param_2);
      param_1 = extraout_r2_00;
      param_2 = extraout_r3_00;
    }
    uVar1 = (ulonglong)param_3 * (ulonglong)param_1;
    uVar4 = *(uint *)(&DAT_c06e414c + param_5 * 4);
    if ((int)(uVar1 >> 0x20) == 0 && (uint)uVar1 < uVar4) {
      uVar8 = uVar1 & 0xffffffff;
    }
    else {
      do {
        iVar6 = (int)(uVar1 >> 0x20);
        if (iVar6 == 0) {
          uVar8 = __aeabi_uidivmod((int)uVar1,uVar4);
          iVar6 = 0;
        }
        else {
          __do_div64((int)uVar1,iVar6);
          uVar8 = CONCAT44(extraout_r1,extraout_r2_01);
          iVar6 = extraout_r3_01;
        }
        uVar1 = CONCAT44(iVar6,(uint)uVar8);
        uVar7 = uVar7 + 1;
      } while (iVar6 != 0 || uVar4 <= (uint)uVar8);
    }
    uVar2 = (uint)(uVar8 >> 0x20);
    uVar4 = (uint)uVar8;
    uVar3 = uVar4 * 10;
    if (uVar3 < 1000) {
      iVar5 = 0;
      do {
        uVar3 = uVar3 * 10;
        iVar5 = iVar5 + 1;
      } while (uVar3 < 1000);
      iVar6 = *(int *)(&UNK_c06e4154 + iVar5 * 4);
    }
    else {
      iVar6 = 500;
      iVar5 = 0;
    }
    if (param_5 == 1) {
      uVar2 = uVar2 * 1000 >> 10;
    }
    uVar2 = iVar6 + uVar2;
    if (999 < uVar2) {
      uVar2 = uVar2 - 1000;
      uVar4 = uVar4 + 1;
    }
    if (iVar5 != 0) {
      snprintf(&cStack_30,8,".%03u",uVar2);
      auStack_2f[iVar5] = 0;
    }
    if (8 < uVar7) {
      param5 = "UNK";
      goto LAB_c053d522;
    }
    iVar6 = uVar7 << 2;
  }
  param5 = *(char **)(*(int *)(&DAT_c06e4160 + param_5 * 4) + iVar6);
LAB_c053d522:
  snprintf(param_6,param_7,"%u%s %s",uVar4,&cStack_30,param5);
  return;
}
