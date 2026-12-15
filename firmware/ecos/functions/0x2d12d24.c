// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d12d68、LAB_ram_02d12d48，根据条件分支处理，使用常量 0x7fffff、0x800000，返回处理结果。
// 名称：FUN_ram_02d12d24
// 地址：0x2d12d24
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined8 FUN_ram_02d12d24(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  uVar1 = param_1 >> 0x17 & 0xff;
  if (0x7e < uVar1) {
    if (-((int)param_1 >> 0x1f) == 0) {
      if (0xbe < uVar1) goto LAB_ram_02d12d68;
      uVar2 = param_1 & 0x7fffff | 0x800000;
      if (uVar1 < 0x96) {
        uVar3 = uVar2 >> (0x96 - uVar1 & 0x1f);
        uVar2 = 0;
      }
      else {
        uVar1 = uVar1 - 0x96;
        uVar5 = uVar2 << (uVar1 & 0x1f);
        uVar3 = uVar5;
        uVar2 = (uVar2 >> 1) >> (~uVar1 & 0x1f);
        if ((uVar1 & 0x20) != 0) {
          uVar3 = 0;
          uVar2 = uVar5;
        }
      }
      goto LAB_ram_02d12d48;
    }
    if (0xbd < uVar1) {
LAB_ram_02d12d68:
      iVar4 = -(-((int)param_1 >> 0x1f) ^ 1U);
      return CONCAT44(-(uint)(iVar4 != 0),iVar4);
    }
  }
  uVar3 = 0;
  uVar2 = 0;
LAB_ram_02d12d48:
  return CONCAT44(uVar2,uVar3);
}
