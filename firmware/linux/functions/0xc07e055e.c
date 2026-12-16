// 功能：从 memblock 保留区中划取物理内存(arm_memblock_steal)：先检查全局允许标志 DAT_c08054b4 非0，否则 software_udf 断言；用 memblock_alloc_base(大小,对齐,0xffffffff, 上限 DAT_c08054b4) 分配物理地址，再 memblock_free 和 memblock_remove 将其从 memblock 管理范围中移除(完全独占)，返回该物理地址。
// 名称：arm_memblock_steal
// 地址：0xc07e055e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
arm_memblock_steal(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;

  if (DAT_c08054b4 == '\0') {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc07e056c);
    (*pcVar1)();
  }
  uVar2 = memblock_alloc_base(param_1,param_2,0xffffffff,DAT_c08054b4,param_4);
  memblock_free(uVar2,param_1);
  memblock_remove(uVar2,param_1);
  return uVar2;
}
