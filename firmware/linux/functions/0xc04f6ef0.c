// 功能：端序配置：按挂载选项 dev+0x50 判断是否为反向端序（值 2），设置 dev+0xf0 标志，并在需要时分配转换用临时缓冲 dev+0xc8。
// 名称：yaffs_endian_config
// 地址：0xc04f6ef0
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_endian_config(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;

  if (*(int *)(param_1 + 0xd4) == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04f6f1e);
    (*pcVar1)();
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  if (*(int *)(param_1 + 0x50) == 2) {
    *(undefined4 *)(param_1 + 0xf0) = 1;
    uVar2 = __kmalloc(*(int *)(param_1 + 0xd4),0x2400040);
    *(undefined4 *)(param_1 + 200) = uVar2;
    return;
  }
  return;
}
