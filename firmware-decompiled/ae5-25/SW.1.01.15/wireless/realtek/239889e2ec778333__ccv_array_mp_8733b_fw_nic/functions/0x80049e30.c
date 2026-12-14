// 功能：功能未能确认。写入 s0+0x0 指向的字节，比较 s1 与 10，在 0x80049e78 经 v0 转交处理。
// 名称：FUN_80049e30
// 地址：0x80049e30
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80049e30(void)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;

  pbVar2 = (byte *)0x802070fd;
  iVar3 = 0;
  do {
    iVar1 = iVar3 * 0x18;
    if (((*(byte *)(iVar1 + -0x7fdf8f04) & 1) != 0) &&
       (*(uint *)(pbVar2 + 7) <= *(uint *)(pbVar2 + 0xb))) {
      if ((char)pbVar2[1] == -1) {
        (**(code **)(pbVar2 + 0xf))(*(undefined4 *)(pbVar2 + 0x13));
      }
      else {
        *pbVar2 = *pbVar2 + 1;
        if ((int)(char)pbVar2[1] < (int)(uint)*pbVar2) {
          *(byte *)(iVar1 + -0x7fdf8f04) = *(byte *)(iVar1 + -0x7fdf8f04) & 0xfe;
          goto LAB_80049eaa;
        }
        (**(code **)(pbVar2 + 0xf))(*(undefined4 *)(pbVar2 + 0x13));
      }
      pbVar2[0xb] = 0;
      pbVar2[0xc] = 0;
      pbVar2[0xd] = 0;
      pbVar2[0xe] = 0;
    }
LAB_80049eaa:
    iVar3 = iVar3 + 1;
    pbVar2 = pbVar2 + 0x18;
    if (iVar3 == 10) {
      return;
    }
  } while( true );
}
