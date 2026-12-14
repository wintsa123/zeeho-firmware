// 功能：内部函数：作为内部辅助例程执行数据处理；调用 trap、FUN_801055d0，操作全局量 LAB_800356cc、LAB_800356d4，根据条件分支处理，包含循环遍历。
// 名称：FUN_8010561c
// 地址：0x8010561c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003561c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010561c(int param_1,undefined4 param_2,uint param_3,char param_4,char param_5)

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
    if (uRam800374d0 < param_3) {
      return 0;
    }
    if (iVar6 == 0x7f) {
      return 0;
    }
    if (iVar6 < 0xffff) {
      return 0;
    }
    if (uRam80207d60 == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / uRam80207d60;
      in_hi = param_3 % uRam80207d60;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar3 = '\0';
        goto LAB_800356cc;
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
    if (uRam800374d0 < param_3) {
      return 0;
    }
    if (iVar6 == 0x7f) {
      return 0;
    }
    if (iVar6 < 0xffff) {
      return 0;
    }
    if (uRam80207d5c == 0) {
      trap(7);
    }
    else {
      in_lo = param_3 / uRam80207d5c;
      in_hi = param_3 % uRam80207d5c;
    }
    if (in_hi == 0) {
      if (in_lo == 0) {
        cVar3 = '\x01';
LAB_800356cc:
        in_lo = 1;
        goto LAB_800356d4;
      }
    }
    else {
      in_lo = in_lo + 1;
    }
    cVar3 = '\x01';
  }
LAB_800356d4:
  FUN_801055d0(param_1);
  uVar5 = 0;
  do {
    bVar1 = *(byte *)(uVar5 * 0x18 + -0x7fdf8294);
    uVar4 = bVar1 & 1;
    if ((bVar1 & 1) == 0) {
      iVar6 = (uVar5 & 0xff) * 0x18;
      *(byte *)(iVar6 + -0x7fdf8294) = *(byte *)(iVar6 + -0x7fdf8294) & 0xfd | cVar3 << 1;
      *(int *)(iVar6 + -0x7fdf8284) = param_1;
      *(undefined4 *)(iVar6 + -0x7fdf8280) = param_2;
      *(uint *)(iVar6 + -0x7fdf8290) = param_3;
      iVar2 = ((uVar5 & 0xff) + 1) * 0x18;
      *(uint *)(iVar2 + -0x7fdf82a0) = uVar4;
      *(uint *)(iVar2 + -0x7fdf82a4) = in_lo;
      *(char *)(iVar6 + -0x7fdf8292) = (char)uVar4;
      *(char *)(iVar6 + -0x7fdf8291) = param_4;
      *(byte *)(iVar6 + -0x7fdf8294) = *(byte *)(iVar6 + -0x7fdf8294) | 1;
      return 1;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 != 10);
  return 0;
}
