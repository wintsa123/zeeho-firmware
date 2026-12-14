// 功能：提取 TXAGC 参考值和差值，按请求输出增益配置。
// 名称：FUN_80055f08
// 地址：0x80055f08
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80055f08(undefined4 param_1,undefined4 param_2,short param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char cVar5;
  char *pcVar6;
  int iVar7;
  char acStack_68 [4];
  undefined1 uStack_64;
  undefined1 uStack_63;
  char acStack_60 [20];
  char acStack_4c [20];
  char acStack_38 [20];
  char acStack_24 [4];
  char *pcStack_20;
  int iStack_18;

  if (param_3 == 0x14) {
    FUN_80050038(param_1,acStack_4c,param_2,0x28);
    iVar7 = 0;
    iStack_18 = 0;
    acStack_68[0] = acStack_4c[3];
    acStack_68[1] = acStack_38[3];
    uStack_64 = acStack_4c[0x13];
    uStack_63 = acStack_38[0x13];
    do {
      iVar3 = iStack_18;
      iVar2 = iStack_18 * 0x14;
      cVar5 = acStack_68[iStack_18];
      pcStack_20 = acStack_68 + iStack_18;
      acStack_4c[iVar2] = acStack_4c[iVar2] - cVar5;
      acStack_4c[iVar2 + 1] = acStack_4c[iVar2 + 1] - cVar5;
      iVar3 = (iVar3 * 10 + 1) * 2;
      acStack_4c[iVar3] = acStack_4c[iVar3] - cVar5;
      iVar3 = iStack_18;
      cVar1 = pcStack_20[4];
      acStack_4c[iVar2 + 3] = acStack_4c[iVar2 + 3] - cVar5;
      pcVar6 = acStack_4c + (iVar3 * 5 + 1) * 4;
      cVar5 = '\x04';
      do {
        cVar5 = cVar5 + '\x01';
        *pcVar6 = *pcVar6 - cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar5 != '\x14');
      iVar7 = iVar7 + 1;
      iStack_18 = iStack_18 + 1;
    } while (iVar7 != 2);
    pcVar6 = acStack_38;
    pcVar4 = acStack_60;
    do {
      cVar5 = pcVar6[-0x14];
      if (*pcVar6 < pcVar6[-0x14]) {
        cVar5 = *pcVar6;
      }
      pcVar6 = pcVar6 + 1;
      *pcVar4 = cVar5;
      pcVar4 = pcVar4 + 1;
    } while (pcVar6 != acStack_24);
    FUN_80050038(param_1,param_4,acStack_68,2);
    FUN_80050038(param_1,param_4 + 2,&uStack_64,2);
    FUN_80050038(param_1,param_4 + 4,acStack_60,0x14);
  }
  else {
    FUN_8005064c(0x80202a7c,0x80201168);
  }
  return;
}
