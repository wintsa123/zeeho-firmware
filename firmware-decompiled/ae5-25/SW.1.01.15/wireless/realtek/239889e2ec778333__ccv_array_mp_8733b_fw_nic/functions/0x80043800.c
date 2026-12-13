// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80043800
// 地址：0x80043800
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80043800(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  code *UNRECOVERED_JUMPTABLE;

  while( true ) {
    bVar1 = *param_2;
    uVar5 = (uint)DAT_80204082 - (uint)DAT_80204081;
    if ((int)uVar5 < 0) {
      uVar5 = (DAT_80204082 + 0x28) - (uint)DAT_80204081;
    }
    uVar5 = uVar5 & 0xff;
    *(undefined1 *)(param_1 + (uint)*param_2) = 1;
    *(byte *)(param_1 + (uint)*param_2 + 1) = DAT_80204081 * '\f' + '\x02';
    *(undefined1 *)(param_1 + (uint)*param_2 + 2) = DAT_80204080;
    *param_2 = *param_2 + 3;
    *(byte *)(param_1 + (uint)*param_2) = DAT_80204081;
    *param_2 = *param_2 + 1;
    bVar2 = 0;
    while ((bVar2 < DAT_80204081 && (*param_2 + 0xc < 0xdb))) {
      cVar3 = (*DAT_80200178)(param_1 + (uint)*param_2,uVar5 * 0xc + -0x7fdfbf7c,0xc);
      uVar5 = uVar5 + 1 & 0xff;
      uVar6 = uVar5 ^ 0x28;
      *param_2 = cVar3 + 0xc;
      uVar5 = uVar5 & (int)(-uVar6 | uVar6) >> 0x1f;
      bVar2 = bVar2 + 1;
    }
    if (DAT_80204081 == bVar2) break;
    pcVar4 = (char *)(param_1 + (bVar1 + 1 & 0xff));
    pcVar4[2] = bVar2;
    *pcVar4 = bVar2 * '\f' + '\x02';
    cVar3 = FUN_800437e0(0,0,param_1,*param_2);
    DAT_80204081 = cVar3 - bVar2;
    *param_2 = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x80043918. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
