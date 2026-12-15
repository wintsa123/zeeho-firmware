// 功能：分配并实例化 keyring：调用 key_alloc 创建 keyring 类型 key，初始化 payload 后 key_instantiate_and_link 链入目标，失败时 key_put 释放。
// 名称：keyring_alloc
// 地址：0xc0500638
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyring_alloc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;

  uVar1 = key_alloc(&DAT_c081a888,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  if (uVar1 < 0xfffff001) {
    uVar2 = key_instantiate_and_link(uVar1,0,0,param_8,0);
    if ((int)uVar2 < 0) {
      key_put(uVar1);
      return uVar2;
    }
  }
  return uVar1;
}
