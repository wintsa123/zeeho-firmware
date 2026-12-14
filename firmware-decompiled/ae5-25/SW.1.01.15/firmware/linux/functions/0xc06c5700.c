// 功能：辅助校验函数：比较两个 sockaddr 结构的地址族字段是否一致且属于 AF_INET/AF_INET6（family & ~8 == 2，即2或10），用于确认 PF_KEY 消息中源/目的地址扩展同时存在且族相同。
// 名称：present_and_same_family.part.0
// 地址：0xc06c5700
// 组件：Linux
// 反编译器：Ghidra 12.2

bool present_and_same_family_part_0(int param_1,int param_2)

{
  return *(ushort *)(param_2 + 8) == *(ushort *)(param_1 + 8) &&
         (*(ushort *)(param_2 + 8) & 0xfff7) == 2;
}
