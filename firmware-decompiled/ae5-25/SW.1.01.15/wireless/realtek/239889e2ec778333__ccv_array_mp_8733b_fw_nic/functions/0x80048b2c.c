// 功能：功能未能确认。向 0x802071f5 写入字节，比较 v0 与 17，调用 0x80044064。
// 名称：FUN_80048b2c
// 地址：0x80048b2c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80048b2c(undefined1 param_1)

{
  byte bVar1;
  undefined4 uVar2;

  uRam802071f5 = 1;
  if ((bRam80206dad & 2) != 0) {
    bRam80206dad = bRam80206dad & 0xfd;
    bVar1 = (*pcRam80200584)(param_1,1);
    bRam80206dad = bRam80206dad & 0xf7 | (bVar1 & 1) << 3;
    if (((bRam802051cf & 0x7f) != 0) && ((bVar1 & 1) != 0)) {
      FUN_80044064(param_1);
    }
  }
  if (((bRam80205207 & 0x11) == 0x11) && ((bRam8020708c & 2) != 0)) {
    bRam8020708c = bRam8020708c & 0xfd;
    bVar1 = (*pcRam80200584)(param_1,1);
    bRam8020708c = bRam8020708c & 0xfb | (bVar1 & 1) << 2;
    if ((bVar1 & 1) != 0) {
      cRam802070b2 = cRam802070b2 + '\x01';
    }
  }
  uVar2 = (*pcRam80200584)(param_1,1);
  FUN_80049654(uVar2,0);
  (*pcRam80200718)(param_1);
  FUN_800577c8(param_1,1);
  return;
}
