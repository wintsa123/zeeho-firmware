// 功能：判断 zone 是否已达到回收平衡：调用 zone_watermark_ok_safe 检查水位并考虑 compaction 需求。
// 名称：zone_balanced
// 地址：0xc046d970
// 组件：Linux
// 反编译器：Ghidra 12.2

void zone_balanced(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = zone_watermark_ok_safe(param_1,param_2,*(undefined4 *)(param_1 + 8),param_3);
  if (iVar1 != 0) {
    disableIRQinterrupts();
    *(uint *)(*(int *)(param_1 + 0x18) + 0x668) =
         *(uint *)(*(int *)(param_1 + 0x18) + 0x668) & 0xfffffffe;
    disableIRQinterrupts();
    *(uint *)(*(int *)(param_1 + 0x18) + 0x668) =
         *(uint *)(*(int *)(param_1 + 0x18) + 0x668) & 0xfffffffd;
    disableIRQinterrupts();
    *(uint *)(*(int *)(param_1 + 0x18) + 0x668) =
         *(uint *)(*(int *)(param_1 + 0x18) + 0x668) & 0xfffffffb;
  }
  return;
}
