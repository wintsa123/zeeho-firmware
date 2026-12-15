// 功能：校验 bootloader 传入的启动标签：要求指针 4 字节对齐、标签为 ATAG_CORE(0x54410001) 且 size 为 5 或 2，不匹配时直接返回
// 名称：FUN_c04081a8
// 地址：0xc04081a8
// 组件：Linux
// 反编译器：Ghidra 12.2

void FUN_c04081a8(undefined4 param_1,undefined4 param_2,int *param_3)

{
  if (((((uint)param_3 & 3) == 0) && (*param_3 == 5 || *param_3 == 2)) && (param_3[1] == 0x54410001)
     ) {
    return;
  }
  return;
}
