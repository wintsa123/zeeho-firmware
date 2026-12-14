// 功能：检查调度启用位、回调与间隔参数，按当前基准计算计数并在调度表登记回调、参数及运行次数。
// 名称：FUN_8010a7f0
// 地址：0x8010a7f0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a7f0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010a7f0(int param_1,undefined4 param_2,uint param_3,char param_4,char param_5)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint in_lo;
  uint in_hi;

  iVar6 = (int)param_4;
  if ((bRam80204d30 & 1) == 0) {
    return 0;
  }
  if (param_5 == '\0') {
    if (param_1 == 0) {
      return 0;
    }
    if (uRam8003e898 < param_3) {
      return 0;
    }
    if (iVar6 == 0x7f) {
      return 0;
    }
    if (iVar6 < 0xffff) {
      return 0;
    }
    if (uRam80207de0 == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / uRam80207de0;
      in_hi = param_3 % uRam80207de0;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar3 = '\0';
        goto LAB_8003a8a0;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar3 = '\0';
  }
  else {
    if (param_5 != '\x01') {
      return 0;
    }
    if (param_1 == 0) {
      return 0;
    }
    if (uRam8003e898 < param_3) {
      return 0;
    }
    if (iVar6 == 0x7f) {
      return 0;
    }
    if (iVar6 < 0xffff) {
      return 0;
    }
    if (uRam80207ddc == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / uRam80207ddc;
      in_hi = param_3 % uRam80207ddc;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar3 = '\x01';
LAB_8003a8a0:
        in_lo = 1;
        goto LAB_8003a8a8;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar3 = '\x01';
  }
LAB_8003a8a8:
  FUN_8010a7a4(param_1);
  uVar5 = 0;
  do {
    bVar1 = *(byte *)(uVar5 * 0x18 + -0x7fdf8214);
    uVar4 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      iVar6 = (uVar5 & 0xff) * 0x18;
      *(byte *)(iVar6 + -0x7fdf8214) = *(byte *)(iVar6 + -0x7fdf8214) & 0xfd | cVar3 << 1;
      *(int *)(iVar6 + -0x7fdf8204) = param_1;
      *(undefined4 *)(iVar6 + -0x7fdf8200) = param_2;
      *(uint *)(iVar6 + -0x7fdf8210) = param_3;
      iVar2 = ((uVar5 & 0xff) + 1) * 0x18;
      *(uint *)(iVar2 + -0x7fdf8220) = uVar4;
      *(uint *)(iVar2 + -0x7fdf8224) = in_lo;
      *(char *)(iVar6 + -0x7fdf8212) = (char)uVar4;
      *(char *)(iVar6 + -0x7fdf8211) = param_4;
      *(byte *)(iVar6 + -0x7fdf8214) = *(byte *)(iVar6 + -0x7fdf8214) | 1;
      return 1;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 10);
  return 0;
}
