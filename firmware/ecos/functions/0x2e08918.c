// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x224、0x222、0x22e，返回处理结果。
// 名称：FUN_ram_02e08918
// 地址：0x2e08918
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02e08918(int param_1,int param_2,uint param_3)

{
  if ((((param_3 < 7) || (param_2 == 0)) || (param_3 < 10)) ||
     (*(uint *)(param_1 + 0x224) =
           ((uint)*(byte *)(param_2 + 0xb) << 0x10 | (uint)*(byte *)(param_2 + 10) << 0x18 |
           (uint)*(byte *)(param_2 + 0xc) << 8) >> 0xc, param_3 < 0xc)) {
    return false;
  }
  *(ushort *)(param_1 + 0x222) = (*(byte *)(param_2 + 0xc) >> 1 & 7) + 1;
  *(ushort *)(param_1 + 0x22e) =
       ((ushort)((ushort)*(byte *)(param_2 + 0xd) |
                (ushort)(((uint)*(byte *)(param_2 + 0xc) << 0x18) >> 0x10)) >> 4 & 0x1f) + 1;
  return 0x1c < param_3;
}
