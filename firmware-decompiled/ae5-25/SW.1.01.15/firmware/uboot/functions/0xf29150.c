// 功能：写入配置区 0xf72de4 偏移 0x90 到 0xa0 的五个字，第五项取栈参数低半字并零扩展。
// 名称：FUN_00f29150
// 地址：0xf29150
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

void FUN_00f29150(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 ushort param_5)

{
  int iVar1;

  iVar1 = DAT_00f29170;
  *(undefined4 *)(DAT_00f29170 + 0x9c) = param_4;
  *(undefined4 *)(iVar1 + 0x90) = param_1;
  *(undefined4 *)(iVar1 + 0x94) = param_2;
  *(undefined4 *)(iVar1 + 0x98) = param_3;
  *(uint *)(iVar1 + 0xa0) = (uint)param_5;
  return;
}
