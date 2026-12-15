// 功能：以高低两个字表示被除数，先处理高字再移位试减，返回余数。第三参数为 1 时把双字商写回输入区。
// 名称：FUN_8004dad8
// 地址：0x8004dad8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

uint FUN_8004dad8(uint *param_1,uint param_2,char param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint in_lo;
  uint uStack_20;
  uint uStack_1c;

  uVar4 = param_1[1];
  uVar1 = *param_1;
  uStack_1c = 0;
  if (param_2 <= uVar4) {
    if (param_2 == 0) {
      trap(7);
    }
    else {
      in_lo = uVar4 / param_2;
    }
    uVar4 = uVar4 - in_lo * param_2;
    uStack_1c = in_lo;
  }
  uStack_20 = 0;
  uVar2 = 0;
  uVar3 = 0;
  uVar6 = 1;
  while (((0 < (int)uVar2 || ((uVar2 == 0 && (param_2 != 0)))) &&
         ((uVar2 < uVar4 || ((uVar4 == uVar2 && (param_2 < uVar1))))))) {
    uVar2 = (uint)(param_2 << 1 < param_2) + uVar2 * 2;
    uVar3 = (uint)(uVar6 << 1 < uVar6) + uVar3 * 2;
    uVar6 = uVar6 << 1;
    param_2 = param_2 << 1;
  }
  while( true ) {
    uVar5 = uVar1;
    if ((uVar2 <= uVar4) && ((uVar2 != uVar4 || (param_2 <= uVar1)))) {
      uVar5 = uVar1 - param_2;
      uVar4 = (uVar4 - uVar2) - (uint)(uVar1 < uVar5);
      uStack_1c = (uint)(uStack_20 + uVar6 < uStack_20) + uStack_1c + uVar3;
      uStack_20 = uStack_20 + uVar6;
    }
    uVar6 = uVar3 << 0x1f | uVar6 >> 1;
    uVar3 = uVar3 >> 1;
    if (uVar3 == 0 && uVar6 == 0) break;
    param_2 = param_2 >> 1 | uVar2 << 0x1f;
    uVar2 = uVar2 >> 1;
    uVar1 = uVar5;
  }
  if (param_3 == '\x01') {
    *param_1 = uStack_20;
    param_1[1] = uStack_1c;
  }
  return uVar5;
}
