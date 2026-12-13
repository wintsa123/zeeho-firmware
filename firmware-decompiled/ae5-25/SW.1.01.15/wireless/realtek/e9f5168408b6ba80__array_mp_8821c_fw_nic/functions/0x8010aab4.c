// 功能：功能未能确认；可见将 0x8003aab5 写入 *_DAT_8003e2b0 的操作。
// 名称：FUN_8010aab4
// 地址：0x8010aab4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8010aab4(void)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;

  *_DAT_8003e2b0 = 0x8003aab5;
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
                    /* WARNING: Treating indirect jump as return */
      return;
    }
  } while( true );
}
