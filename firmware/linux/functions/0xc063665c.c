// 功能：替换 4 字节字段（如地址）时更新校验和：对旧值/新值做 32 位反码和并折叠进位，写回校验和字段；支持伪首部模式。
// 名称：inet_proto_csum_replace4
// 地址：0xc063665c
// 组件：Linux
// 反编译器：Ghidra 12.2

void inet_proto_csum_replace4(ushort *param_1,int param_2,uint param_3,uint param_4,byte param_5)

{
  uint uVar1;

  if ((*(byte *)(param_2 + 0x65) & 3) == 3) {
    if (param_5 != 0) {
      uVar1 = ~param_3 + (uint)*param_1 + param_4 + (uint)CARRY4(~param_3,(uint)*param_1);
      if (uVar1 < param_4) {
        uVar1 = uVar1 + 1;
      }
      *param_1 = (ushort)(uVar1 + (uVar1 >> 0x10 | uVar1 << 0x10) >> 0x10);
      return;
    }
  }
  else {
    param_3 = ~param_3;
    uVar1 = (uint)CARRY4(~(uint)*param_1,param_3) + ~(uint)*param_1 + param_3 + param_4;
    if (uVar1 < param_4) {
      uVar1 = uVar1 + 1;
    }
    *param_1 = ~(ushort)(uVar1 + (uVar1 >> 0x10 | uVar1 << 0x10) >> 0x10);
    if ((*(byte *)(param_2 + 0x65) & 3) == 2) {
      param_5 = param_5 & 1;
    }
    else {
      param_5 = 0;
    }
    if (param_5 != 0) {
      uVar1 = param_3 + ~*(uint *)(param_2 + 0x6c) + param_4 +
              (uint)CARRY4(param_3,~*(uint *)(param_2 + 0x6c));
      if (uVar1 < param_4) {
        uVar1 = uVar1 + 1;
      }
      *(uint *)(param_2 + 0x6c) = ~uVar1;
      return;
    }
  }
  return;
}
