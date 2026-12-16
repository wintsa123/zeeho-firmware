// 功能：mem_open：打开 /proc/pid/mem；调用 proc_mem_open 以模式 2 获取目标 mm 保存到 file->private_data(+0x78)，同时打开文件 O_LARGEFILE 标志（file->f_flags 或 0x2000），失败返回错误码。
// 名称：mem_open
// 地址：0xc04c5c10
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mem_open(undefined4 param_1,int param_2)

{
  uint uVar1;

  uVar1 = proc_mem_open(param_1,2);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_2 + 0x78) = uVar1;
  }
  if (uVar1 < 0xfffff001) {
    uVar1 = 0;
  }
  *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) | 0x2000;
  return uVar1;
}
