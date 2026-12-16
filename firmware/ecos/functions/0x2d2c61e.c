// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[V656INIW] %d %d %d %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d2c61e
// 地址：0x2d2c61e
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d2c61e(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int unaff_gp;

  uVar2 = param_1 & 0x7ff;
  _DAT_ram_9c005228 = _DAT_ram_9c005228 & 0xfffff800 | uVar2;
  uVar3 = param_1 & 0x7f;
  _DAT_ram_9c005234 = _DAT_ram_9c005234 & 0xffff800f | (param_2 & 0x7ff) << 4;
  if (uVar3 != 0) {
    uVar2 = (param_1 & 0xffffff80) + 0x80 & 0x780;
  }
  _DAT_ram_9c005224 = uVar2 | _DAT_ram_9c005224 & 0xfffff800;
  *(uint *)(unaff_gp + 0x79d0) = param_1;
  *(uint *)(unaff_gp + 0x79d4) = param_2;
  if ((*(int *)(unaff_gp + 0x79d8) == 0) && (*(int *)(unaff_gp + 0x79e8) != 1)) {
    param_2 = param_2 << 1;
  }
  if (*(code **)(unaff_gp + -0x1e254) != (code *)0x0) {
    uVar2 = param_1;
    if (*(int *)(unaff_gp + 0x79c8) == 6) {
      if (uVar3 != 0) {
        uVar2 = (param_1 & 0xffffff80) + 0x80;
      }
      uVar1 = param_2 - 2;
    }
    else {
      if (uVar3 != 0) {
        uVar2 = (param_1 & 0xffffff80) + 0x80;
      }
      uVar1 = param_2;
    }
    (**(code **)(unaff_gp + -0x1e254))(param_1,uVar1,uVar2,uVar1);
  }
  if (*(int *)(unaff_gp + -0x1defc) == 0x240) {
    if (uVar3 == 0) {
      uVar2 = param_1;
    }
    else {
      uVar2 = (param_1 & 0xffffff80) + 0x80;
    }
    FUN_ram_02e6869e("[V656INIW] %d %d %d %d\n",param_1,param_2,uVar2,param_2);
  }
  return;
}
