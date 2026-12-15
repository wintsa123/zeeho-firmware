// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02e180aa、LAB_ram_02e180ca，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x7ff、0x2800。
// 名称：FUN_ram_02e18052
// 地址：0x2e18052
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e18052(byte *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;

  if (param_1[3] == 0) {
    return 0xffffffff;
  }
  bVar2 = *param_1;
  uVar4 = (uint)CONCAT11(bVar2,param_1[1]);
  uVar3 = (uint)CONCAT11(param_1[2],param_1[3]);
  if (param_3 == 4) {
    if (0x7ff < (uVar4 + 0x2800 & 0xffff)) {
LAB_ram_02e180aa:
      *param_2 = uVar4;
      return 2;
    }
    if ((uVar4 + 0x27ff & 0xffff) < 0x7fe) {
      uVar4 = uVar4 & 0x3ff;
LAB_ram_02e180ca:
      *param_2 = (uVar3 & 0x3ff | uVar4 << 10) + 0x10000;
      return 4;
    }
  }
  else if (param_3 == 3) {
    uVar1 = uVar4 << 8;
    uVar4 = (uint)bVar2 | uVar1 & 0xffff;
    if (0x7ff < (uVar4 + 0x2800 & 0xffff)) goto LAB_ram_02e180aa;
    if ((uVar4 + 0x27ff & 0xffff) < 0x7fe) {
      uVar4 = (uint)bVar2 | uVar1 & 0x3ff;
      uVar3 = (uVar3 & 0xff | uVar3) << 8;
      goto LAB_ram_02e180ca;
    }
  }
  return 0xfffffffe;
}
