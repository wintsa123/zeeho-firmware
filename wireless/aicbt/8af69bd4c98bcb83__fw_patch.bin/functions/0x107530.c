// 功能：检查连接对象 +0x28 的关联指针，非空时输出其偏移 9 的状态字节，再把请求转交原函数。
// 名称：FUN_00107530
// 地址：0x107530
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00107530(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)((param_3 >> 8) * 4 + _DAT_00107560) + 0x28);
  if (iVar1 != 0) {
    func_0x000841b0(_DAT_00107564,*(undefined1 *)(iVar1 + 9),_DAT_00107560,iVar1,param_4);
  }
  func_0x000c1f34(param_1,param_2,param_3,param_4);
  return;
}
