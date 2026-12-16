// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_80041562、LAB_8004155c，根据条件分支处理，使用常量 0xff00、0x1000。
// 名称：FUN_80041464
// 地址：0x80041464
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80041464(uint param_1,char param_2)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined2 uStack_8;

  uStack_10 = uRam80200e9c;
  uStack_c = uRam80200ea0;
  param_1 = param_1 & 0xff;
  uStack_8 = uRam80200ea4;
  if (param_2 != '\0') {
    uVar1 = *(ushort *)((int)&uStack_10 + param_1 * 2);
    if (((uVar1 & 0xff00) != 0x1000) && ((uVar1 & 0xff00) != 0)) {
      pbVar4 = (byte *)((uint)uVar1 + iRam80201414);
      *pbVar4 = *pbVar4 | 8;
      return;
    }
    uVar1 = *(ushort *)((int)&uStack_10 + param_1 * 2);
    uVar6 = (uint)uVar1;
    if (((uVar6 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      pbVar4 = (byte *)((uint)*(ushort *)((int)&uStack_10 + param_1 * 2) + iRam80201410);
      bVar2 = *pbVar4;
    }
    else {
      pbVar4 = (byte *)(uVar6 + iRam80201410);
      bVar2 = *(byte *)(uVar6 + iRam80201414);
    }
    bVar5 = 0xff;
    bVar2 = bVar2 | 8;
    goto LAB_80041562;
  }
  uVar1 = *(ushort *)((int)&uStack_10 + param_1 * 2);
  uVar6 = (uint)uVar1;
  if (((uVar6 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
    uVar1 = *(ushort *)((int)&uStack_10 + param_1 * 2);
    uVar6 = (uint)uVar1;
    if (((uVar6 & 0xff00) == 0x1000) || ((uVar1 & 0xff00) == 0)) {
      uVar6 = (uint)*(ushort *)((int)&uStack_10 + param_1 * 2);
      iVar3 = iRam80201410;
      goto LAB_8004155c;
    }
    pbVar4 = (byte *)(uVar6 + iRam80201410);
    bVar5 = *(byte *)(uVar6 + iRam80201414);
  }
  else {
    iVar3 = iRam80201414;
LAB_8004155c:
    pbVar4 = (byte *)(uVar6 + iVar3);
    bVar5 = *pbVar4;
  }
  bVar2 = 0xf7;
LAB_80041562:
  *pbVar4 = bVar2 & bVar5;
  return;
}
