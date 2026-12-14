// 功能：把索引低八位拆成字节号和位号，根据第二参数更新位图，并经 0x802005f8 通知。
// 名称：FUN_80040eb4
// 地址：0x80040eb4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80040eb4(uint param_1,char param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = param_1 & 0xff;
  uVar1 = uVar2 >> 3;
  if (param_2 == '\x01') {
    *(byte *)(uVar1 + 0x80206b78) = (byte)(1 << (param_1 & 7)) | *(byte *)(uVar1 + 0x80206b78);
    (*pcRam802005f8)(uVar2,0);
    if (uVar2 == bRam802051ec) {
      uRam80206db4 = (ushort)((uint)*puRam802013d8 >> 0x10) & 0xfff;
    }
  }
  else {
    *(byte *)(uVar1 + 0x80206b78) = ~(byte)(1 << (param_1 & 7)) & *(byte *)(uVar1 + 0x80206b78);
    (*pcRam802005f8)(uVar2,1);
  }
  return;
}
