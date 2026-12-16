// 功能：分配并提交后台写回工作：kmem_cache_alloc(_DAT_c08424ac,0x2018200) 取 writeback_work，失败则直接 wb_wakeup(wb)；成功填入 nr_to_write=param_2、flags=(param_3&9)<<2|0x20、older_than_this=param_4、done=0，再 wb_queue_work 交给 wb 处理。
// 名称：wb_start_writeback.part.0
// 地址：0xc04aba0c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void wb_start_writeback_part_0
               (undefined4 param_1,undefined4 param_2,byte param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  byte bVar2;

  puVar1 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x2018200);
  if (puVar1 == (undefined4 *)0x0) {
    wb_wakeup(param_1);
    return;
  }
  *puVar1 = param_2;
  bVar2 = (param_3 & 9) << 2 | 0x20 | *(byte *)(puVar1 + 4) & 0xdb;
  puVar1[5] = param_4;
  *(byte *)(puVar1 + 4) = bVar2;
  puVar1[3] = 0;
  wb_queue_work(param_1,puVar1,bVar2,param_4);
  return;
}
