// 功能：pagemap_open：打开 /proc/pid/pagemap 时调用；proc_mem_open 获取目标进程 mm 并存入 file->private_data(+0x78)，成功返回 0，失败返回错误码。
// 名称：pagemap_open
// 地址：0xc04c2aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pagemap_open(undefined4 param_1,int param_2)

{
  uint uVar1;

  uVar1 = proc_mem_open(param_1,1);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_2 + 0x78) = uVar1;
    uVar1 = 0;
  }
  return uVar1;
}
