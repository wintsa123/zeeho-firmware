// 功能：通过表中偏移 0x18 处的函数指针转发调用。
// 名称：pagecache_write_end
// 地址：0xc0461504
// 组件：Linux
// 反编译器：Ghidra 12.2

void pagecache_write_end(undefined4 param_1,int param_2)

{
                    /* WARNING: Could not recover jumptable at 0xc046150e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_2 + 0x2c) + 0x18))();
  return;
}
