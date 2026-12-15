// 功能：把年月日时分秒换算为 1970 纪元以来的 Unix 秒数，处理闰年与月份天数累计
// 名称：mktime64
// 地址：0xc044330c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 mktime64(uint param_1,int param_2,int param_3,uint param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = param_2 + -2;
  if (iVar4 < 1) {
    param_1 = param_1 - 1;
    iVar4 = param_2 + 10;
  }
  uVar1 = (param_1 / 400 + (param_1 >> 2) + param_3 + (uint)(iVar4 * 0x16f) / 0xc) - param_1 / 100;
  uVar2 = param_1 * 0x16d + uVar1;
  uVar3 = uVar2 * 0x18 + param_4;
  iVar4 = (((uint)CARRY4(param_1 * 0x16d,uVar1) * 3 + (uint)CARRY4(uVar2,uVar2) +
           (uint)CARRY4(uVar2 * 2,uVar2)) * 8 | uVar2 * 3 >> 0x1d) +
          (uint)CARRY4(uVar2 * 0x18,param_4);
  uVar1 = uVar3 * 0x3c + param_5;
  iVar4 = ((((iVar4 * 0x10 | uVar3 >> 0x1c) - iVar4) - (uint)(uVar3 * 0x10 < uVar3)) * 2 +
          (uint)CARRY4(uVar3 * 0xf,uVar3 * 0xf)) * 2 + (uint)CARRY4(uVar3 * 0x1e,uVar3 * 0x1e) +
          (uint)CARRY4(uVar3 * 0x3c,param_5);
  return CONCAT44(((0x794e407f < param_6) - 0xf) +
                  ((((iVar4 * 0x10 | uVar1 >> 0x1c) - iVar4) - (uint)(uVar1 * 0x10 < uVar1)) * 2 +
                  (uint)CARRY4(uVar1 * 0xf,uVar1 * 0xf)) * 2 +
                  (uint)CARRY4(uVar1 * 0x1e,uVar1 * 0x1e) +
                  (uint)CARRY4(uVar1 * 0x3c,param_6 + 0x86b1bf80),
                  uVar1 * 0x3c + param_6 + 0x86b1bf80);
}
