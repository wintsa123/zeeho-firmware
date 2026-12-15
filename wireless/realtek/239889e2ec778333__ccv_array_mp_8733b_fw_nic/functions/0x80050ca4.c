// 功能：解析主机发来的波束成形配置，按使能、列数及模式字段更新状态。
// 名称：FUN_80050ca4
// 地址：0x80050ca4
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80050ca4(undefined1 *param_1)

{
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_20;

  uVar1 = *param_1;
  uVar4 = (uint)(byte)param_1[1];
  cVar2 = -((char)param_1[1] >> 7);
  uVar3 = uVar4 & 3;
  uVar5 = (uVar4 & 0x70) >> 4;
  *(undefined1 *)(uVar5 + 0x8020760e) = uVar1;
  uStack_20 = (undefined1)uVar3;
  *(undefined1 *)(uVar5 + 0x80207610) = uStack_20;
  FUN_8005064c(0x80201ec0);
  cRam80207617 = cVar2;
  if (cVar2 == '\0') {
    bRam80207614 = ~(byte)(1 << uVar5) & bRam80207614;
    if (((uRam80207240 & 0x10) != 0) && (4 < uRam80207244)) {
      FUN_8005064c(0x80201ee0,uVar5,uVar3,uVar1);
    }
    *(undefined1 *)(uVar5 + 0x8020760e) = 0xff;
  }
  else {
    bRam80207614 = (byte)(1 << uVar5) | bRam80207614;
    if (((uRam80207240 & 0x10) != 0) && (4 < uRam80207244)) {
      FUN_8005064c(0x80201ecc,uVar5,uVar3,uVar1);
    }
    FUN_800528a0(uVar5,(uVar4 & 0xc) >> 2);
  }
  return;
}
