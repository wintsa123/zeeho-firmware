// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80041364、FUN_800412c0、FUN_800441bc，根据条件分支处理。
// 名称：FUN_8004421c
// 地址：0x8004421c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004421c(undefined1 param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;

  FUN_80041364(param_1,1);
  FUN_800412c0(param_1,1);
  *puRam80201448 = (char)uRam80206dc4;
  pbVar1 = pbRam8020144c;
  *pbRam8020144c = *pbRam8020144c & 0xf8 | 5;
  bVar2 = bRam802051d5 & 0x80;
  if ((bRam802051d5 & 0x80) == 0) {
    uRam80206e6c = 0x10;
    cRam80206e6d = '\x18';
  }
  else {
    iVar3 = (int)(bRam802051d5 & 0x1f) >> 3;
    cRam80206e6d = ((char)iVar3 + '\x01') * '\b';
    uRam80206e6c = (undefined1)(iVar3 << 3);
    bVar2 = bRam802051d5 & 7 | (bRam802051d2 >> 5) << 3;
  }
  *pbVar1 = bVar2;
  FUN_800441bc(param_1);
  return;
}
