// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02ea9604，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0b058
// 地址：0x2e0b058
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e0b058(char *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  if ((*param_1 == '\v') && (param_1[1] == 'w')) {
    if ((byte)param_1[5] >> 3 < 9) {
      uVar3 = (uint)((byte)param_1[4] >> 6);
      if ((uVar3 < 3) && (uVar1 = (byte)param_1[4] & 0x3f, uVar1 < 0x26)) {
        iVar2 = *(int *)(&DAT_ram_02ea9604 + (uVar1 + uVar3 * 0x26) * 4);
        *param_2 = iVar2 << 1;
        return -(uint)(iVar2 << 1 == 0);
      }
    }
    else if (((byte)param_1[5] >> 3) - 0xb < 6) {
      *param_2 = (((uint)(byte)param_1[3] | ((byte)param_1[2] & 7) << 8) + 1) * 2;
      return 0;
    }
  }
  return -1;
}
