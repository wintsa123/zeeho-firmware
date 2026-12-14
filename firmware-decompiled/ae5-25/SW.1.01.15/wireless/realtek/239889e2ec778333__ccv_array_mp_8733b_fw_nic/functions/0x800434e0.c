// 功能：功能未能确认。向 0x80206eab 写入字节，向 0x80206ec0 写入字，按 a0 是否为零选择路径，调用 0x8004adbc。
// 名称：FUN_800434e0
// 地址：0x800434e0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800434e0(byte param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if ((param_1 == 0) && (uVar1 = 0, (*puRam802017d4 & uRam802017d8) != 0)) {
    FUN_8004adbc(1);
    bRam80206eab = bRam80206eaa;
    uRam80206ec4 = uRam80206ec0;
    bRam80206eaa = param_1;
    uRam80206ec0 = (uint)param_1;
    *pbRam802017dc = *pbRam802017dc | 2;
    *puRam802017e0 = *puRam802017e0 & uRam802017e4;
    *pbRam802017e8 = *pbRam802017e8 & 0xfe;
    FUN_8004109c(0);
    FUN_8004102c(0);
    FUN_800424f4();
    FUN_8004259c();
    FUN_80042614();
    FUN_80042f0c(0,uRam80206e69);
    *pbRam802017e8 = *pbRam802017e8 | 1;
    FUN_8004224c(1);
    *puRam802017d4 = *puRam802017d4 & uRam802017ec;
    uVar1 = 1;
    uRam80206ec0 = 0;
    bRam80206eaa = param_1;
  }
  return uVar1;
}
