// 功能：功能未能确认。
// 名称：present_and_same_family.part.0
// 地址：0xc06c5700
// 组件：Linux
// 反编译器：Ghidra 12.2

bool present_and_same_family_part_0(int param_1,int param_2)

{
  return *(ushort *)(param_2 + 8) == *(ushort *)(param_1 + 8) &&
         (*(ushort *)(param_2 + 8) & 0xfff7) == 2;
}
