// 功能：功能未能确认；通过 pbVar3 + 0xf 处的函数指针间接调用。
// 名称：FUN_80049e30
// 地址：0x80049e30
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80049e30(void)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int iVar4;

  pbVar3 = &DAT_802070fd;
  iVar4 = 0;
  do {
    iVar1 = iVar4 * 0x18;
    if (((*(byte *)(iVar1 + -0x7fdf8f04) & 1) != 0) &&
       (*(uint *)(pbVar3 + 7) <= *(uint *)(pbVar3 + 0xb))) {
      if ((char)pbVar3[1] == -1) {
        uVar2 = (**(code **)(pbVar3 + 0xf))(*(undefined4 *)(pbVar3 + 0x13));
      }
      else {
        *pbVar3 = *pbVar3 + 1;
        if ((int)(char)pbVar3[1] < (int)(uint)*pbVar3) {
          *(byte *)(iVar1 + -0x7fdf8f04) = *(byte *)(iVar1 + -0x7fdf8f04) & 0xfe;
          goto LAB_80049eaa;
        }
        uVar2 = (**(code **)(pbVar3 + 0xf))(*(undefined4 *)(pbVar3 + 0x13));
      }
      *(undefined4 *)(pbVar3 + 0xb) = uVar2;
    }
LAB_80049eaa:
    iVar4 = iVar4 + 1;
    pbVar3 = pbVar3 + 0x18;
    if (iVar4 == 10) {
                    /* WARNING: Treating indirect jump as return */
      return;
    }
  } while( true );
}
