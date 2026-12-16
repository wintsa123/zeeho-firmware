// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_8004adbc、FUN_8004109c、FUN_8004102c、FUN_800424f4、FUN_8004259c，根据条件分支处理，返回处理结果。
// 名称：FUN_800434e0
// 地址：0x800434e0
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_800434e0(byte param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if ((param_1 == 0) && (uVar1 = 0, (*puRam802017cc & uRam802017d0) != 0)) {
    FUN_8004adbc(1);
    bRam80206e93 = bRam80206e92;
    uRam80206eac = uRam80206ea8;
    bRam80206e92 = param_1;
    uRam80206ea8 = (uint)param_1;
    *pbRam802017d4 = *pbRam802017d4 | 2;
    *puRam802017d8 = *puRam802017d8 & uRam802017dc;
    *pbRam802017e0 = *pbRam802017e0 & 0xfe;
    FUN_8004109c(0);
    FUN_8004102c(0);
    FUN_800424f4();
    FUN_8004259c();
    FUN_80042614();
    FUN_80042f0c(0,uRam80206e51);
    *pbRam802017e0 = *pbRam802017e0 | 1;
    FUN_8004224c(1);
    *puRam802017cc = *puRam802017cc & uRam802017e4;
    uVar1 = 1;
    uRam80206ea8 = 0;
    bRam80206e92 = param_1;
  }
  return uVar1;
}
