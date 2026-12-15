// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80041364、FUN_800412c0、FUN_800441bc，根据条件分支处理。
// 名称：FUN_8004421c
// 地址：0x8004421c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8004421c(undefined1 param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;

  FUN_80041364(param_1,1);
  FUN_800412c0(param_1,1);
  *puRam80201440 = (char)uRam80206dac;
  pbVar1 = pbRam80201444;
  *pbRam80201444 = *pbRam80201444 & 0xf8 | 5;
  bVar2 = bRam802051bd & 0x80;
  if ((bRam802051bd & 0x80) == 0) {
    uRam80206e54 = 0x10;
    cRam80206e55 = '\x18';
  }
  else {
    iVar3 = (int)(bRam802051bd & 0x1f) >> 3;
    cRam80206e55 = ((char)iVar3 + '\x01') * '\b';
    uRam80206e54 = (undefined1)(iVar3 << 3);
    bVar2 = bRam802051bd & 7 | (bRam802051ba >> 5) << 3;
  }
  *pbVar1 = bVar2;
  FUN_800441bc(param_1);
  return;
}
