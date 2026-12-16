// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x7ff、0xfffff，返回处理结果。
// 名称：FUN_ram_02d13d10
// 地址：0x2d13d10
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d13d10(int param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = param_2 >> 0x14 & 0x7ff;
  uVar1 = param_4 >> 0x14 & 0x7ff;
  uVar3 = param_2 & 0xfffff;
  if ((uVar2 != 0x7ff) || (uVar3 == 0 && param_1 == 0)) {
    if ((uVar1 == 0x7ff) && ((param_4 & 0xfffff) != 0 || param_3 != 0)) {
      return true;
    }
    if (((uVar2 == uVar1) && (uVar3 == (param_4 & 0xfffff))) && (param_1 == param_3)) {
      if (param_2 >> 0x1f == param_4 >> 0x1f) {
        return false;
      }
      if (uVar2 == 0) {
        return uVar3 != 0 || param_1 != 0;
      }
    }
  }
  return true;
}
