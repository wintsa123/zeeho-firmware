// 功能：功能未能确认。写入 s0+0x0 指向的字节，按 s0 是否为零选择路径，调用 0x8004c1ec。
// 名称：FUN_8004c338
// 地址：0x8004c338
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x8004c34a) */

void FUN_8004c338(uint param_1,char param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (param_1 & 0xff) / 0xc;
  uVar3 = (param_1 & 0xff) % 0xc;
  if (param_2 == '\0') {
    pbVar1 = (byte *)(uVar2 + 0x80203c08);
    *pbVar1 = ~(byte)(1 << uVar3) & *pbVar1;
    if (*pbVar1 == 0) {
      FUN_8004c1ec(uVar2,0);
    }
  }
  else {
    FUN_8004c1ec(uVar2,1);
    *(byte *)(uVar2 + 0x80203c08) = (byte)(1 << uVar3) | *(byte *)(uVar2 + 0x80203c08);
  }
  return;
}
