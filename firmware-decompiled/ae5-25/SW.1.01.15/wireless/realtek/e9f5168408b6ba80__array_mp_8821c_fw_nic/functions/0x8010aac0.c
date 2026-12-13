// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_8010aac0
// 地址：0x8010aac0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_8010aac0(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_v1;
  byte *pbVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;

  **(undefined4 **)(in_v1 + -0x1d50) = 0x8003aab5;
  pbVar3 = &DAT_80207dee;
  iVar4 = 0;
  do {
    iVar1 = iVar4 * 0x18;
    if (((*(byte *)(iVar1 + -0x7fdf8214) & 1) != 0) &&
       (*(uint *)(pbVar3 + 6) <= *(uint *)(pbVar3 + 10))) {
      if ((char)pbVar3[1] == -1) {
        uVar2 = (**(code **)(pbVar3 + 0xe))(*(undefined4 *)(pbVar3 + 0x12));
      }
      else {
        *pbVar3 = *pbVar3 + 1;
        if ((int)(char)pbVar3[1] < (int)(uint)*pbVar3) {
          *(byte *)(iVar1 + -0x7fdf8214) = *(byte *)(iVar1 + -0x7fdf8214) & 0xfe;
          goto LAB_8010ab40;
        }
        uVar2 = (**(code **)(pbVar3 + 0xe))(*(undefined4 *)(pbVar3 + 0x12));
      }
      *(undefined4 *)(pbVar3 + 10) = uVar2;
    }
LAB_8010ab40:
    iVar4 = iVar4 + 1;
    pbVar3 = pbVar3 + 0x18;
    if (iVar4 == 10) {
                    /* WARNING: Could not recover jumptable at 0x8010ab50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
  } while( true );
}
