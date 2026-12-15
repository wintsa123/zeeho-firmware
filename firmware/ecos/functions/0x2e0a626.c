// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_ram_02e0a626
// 地址：0x2e0a626
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e0a626(char *param_1,uint param_2,uint *param_3,char *param_4)

{
  byte bVar1;
  uint uVar2;

  if ((6 < param_2) && (*param_1 == -1)) {
    bVar1 = param_1[1];
    if (((bVar1 & 0xf0) == 0xf0) &&
       ((((bVar1 & 6) == 0 && ((param_1[2] & 0xc0U) == 0x40)) && ((param_1[2] & 0x3cU) < 0x2d)))) {
      uVar2 = ((byte)param_1[4] & 0x1f) << 3 | (uint)(byte)param_1[5] << 5 |
              (uint)((byte)param_1[4] >> 5) << 8;
      if (uVar2 == 0) {
        return 0xffffffff;
      }
      *param_3 = uVar2;
      if (param_4 == (char *)0x0) {
        return 0;
      }
      *param_4 = (param_1[6] & 3U) + 1;
      return bVar1 & 6;
    }
  }
  return 0xffffffff;
}
