// 功能：将 r0 中的索引传给 0x1a4 槽的函数，并从 r0 返回读数。调用方用索引 7、8、12、13、15 查询不同字段。
// 名称：FUN_001006b8
// 地址：0x1006b8
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

uint FUN_001006b8(uint index)
{
  return (*(uint (**)(uint))0x1a4)(index);
}
