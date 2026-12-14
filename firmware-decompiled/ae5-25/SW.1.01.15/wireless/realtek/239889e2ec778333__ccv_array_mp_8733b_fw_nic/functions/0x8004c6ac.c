// 功能：功能未能确认。向 0x80206b78 写入字节，向 0x80206b79 写入字节，比较 v1 与 4096。
// 名称：FUN_8004c6ac
// 地址：0x8004c6ac
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004c6ac(void)

{
  uint uVar1;
  int iVar3;
  undefined4 *puVar2;

  uRam80206b78 = 0;
  uRam80206b79 = 0;
  uVar1 = 0x1450;
  do {
    if (((uVar1 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      iVar3 = iRam80201410;
    }
    else {
      iVar3 = iRam80201414;
    }
    puVar2 = (undefined4 *)(uVar1 + iVar3);
    uVar1 = uVar1 + 4;
    *puVar2 = 0;
  } while (uVar1 != 0x1460);
  return;
}
