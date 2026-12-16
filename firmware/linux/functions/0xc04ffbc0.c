// 功能：通用密钥实例化回调：key->payload 为空时把 prep 中准备好的数据指针赋给 key，并调用 key_payload_reserve 调整用户配额。
// 名称：generic_key_instantiate
// 地址：0xc04ffbc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void generic_key_instantiate(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = key_payload_reserve(param_1,*(undefined4 *)(param_2 + 0x1c),param_3,param_4,param_4);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 8);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
  }
  return;
}
