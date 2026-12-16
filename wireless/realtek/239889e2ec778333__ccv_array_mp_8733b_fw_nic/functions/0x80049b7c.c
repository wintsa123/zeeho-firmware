// 功能：检查周期与回调参数，在十个 0x18 字节记录中选择未占用项，填入回调、参数、周期及计数，置位并报告成功。
// 名称：FUN_80049b7c
// 地址：0x80049b7c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

undefined4 FUN_80049b7c(int param_1,undefined4 param_2,uint param_3,char param_4,char param_5)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint in_lo;
  uint in_hi;

  iVar6 = (int)param_4;
  if ((bRam802070e8 & 1) == 0) {
    return 0;
  }
  if (param_5 == '\0') {
    if (param_1 == 0) {
      return 0;
    }
    if (uRam80201b4c < param_3) {
      return 0;
    }
    if (iVar6 == 0x7f) {
      return 0;
    }
    if (iVar6 < 0xffff) {
      return 0;
    }
    if (uRam802070f0 == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / uRam802070f0;
      in_hi = param_3 % uRam802070f0;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar4 = '\0';
        in_lo = 1;
        goto LAB_80049c30;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar4 = '\0';
  }
  else {
    if (param_5 != '\x01') {
      return 0;
    }
    if (param_1 == 0) {
      return 0;
    }
    if (uRam80201b4c < param_3) {
      return 0;
    }
    if (iVar6 == 0x7f) {
      return 0;
    }
    if (iVar6 < 0xffff) {
      return 0;
    }
    if (uRam802070ec == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / uRam802070ec;
      in_hi = param_3 % uRam802070ec;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar4 = '\x01';
        in_lo = 1;
        goto LAB_80049c30;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar4 = '\x01';
  }
LAB_80049c30:
  FUN_80049b30(param_1);
  uVar5 = 0;
  do {
    bVar1 = *(byte *)(uVar5 * 0x18 + -0x7fdf8f04);
    uVar3 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      iVar6 = (uVar5 & 0xff) * 0x18;
      *(byte *)(iVar6 + -0x7fdf8f04) = *(byte *)(iVar6 + -0x7fdf8f04) & 0xfd | cVar4 << 1;
      *(int *)(iVar6 + -0x7fdf8ef4) = param_1;
      *(undefined4 *)(iVar6 + -0x7fdf8ef0) = param_2;
      *(uint *)(iVar6 + -0x7fdf8f00) = param_3;
      iVar2 = ((uVar5 & 0xff) + 1) * 0x18;
      *(uint *)(iVar2 + -0x7fdf8f10) = uVar3;
      *(uint *)(iVar2 + -0x7fdf8f14) = in_lo;
      *(char *)(iVar6 + -0x7fdf8f03) = (char)uVar3;
      *(char *)(iVar6 + -0x7fdf8f02) = param_4;
      *(byte *)(iVar6 + -0x7fdf8f04) = *(byte *)(iVar6 + -0x7fdf8f04) | 1;
      return 1;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 10);
  return 0;
}
