// 功能：MSDOS 名称哈希：msdos_format_name 格式化后调用 full_name_hash 计算哈希。
// 名称：msdos_hash
// 地址：0xc04dd7fc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 msdos_hash(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1b [15];

  iVar1 = msdos_format_name(param_2[2],param_2[1],auStack_1b,
                            *(int *)(*(int *)(param_1 + 0x5c) + 600) + 0x58);
  if (iVar1 == 0) {
    uVar2 = full_name_hash(param_1,auStack_1b,0xb);
    *param_2 = uVar2;
  }
  return 0;
}
