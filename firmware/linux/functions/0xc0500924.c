// 功能：检测链接环：在待链接 keyring 中调用 search_nested_keyrings 搜索目标 keyring，若找到则说明会成环并返回 -EDEADLK，否则返回 0。
// 名称：keyring_detect_cycle
// 地址：0xc0500924
// 组件：Linux
// 反编译器：Ghidra 12.2

int keyring_detect_cycle(int param_1,undefined4 param_2)

{
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  int iStack_38;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  int iStack_1c;

  mmioset(auStack_40,0,0x30);
  uStack_4c = *(undefined4 *)(param_1 + 0x48);
  uStack_48 = *(undefined4 *)(param_1 + 0x4c);
  uStack_44 = *(undefined4 *)(param_1 + 0x50);
  uStack_28 = 0xc05002e1;
  uStack_2c = 0x1d;
  iStack_38 = param_1;
  search_nested_keyrings(param_2,&uStack_4c);
  if (iStack_1c == -0xb) {
    iStack_1c = 0;
  }
  return iStack_1c;
}
