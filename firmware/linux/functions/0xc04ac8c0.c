// 功能：尝试窃取 page cache 页给 pipe 独占：加锁目标页并等待回写完成；若页有 mapping，则在需要时 try_to_release_page(page,0x24000c0) 释放私有数据并 remove_mapping 从地址空间摘除，成功则给 pipe_buffer flags 置 1 并返回 0；若页无 mapping 或摘除失败，解锁页并返回 1。
// 名称：page_cache_pipe_buf_steal
// 地址：0xc04ac8c0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 page_cache_pipe_buf_steal(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  char in_OV;
  byte in_Q;

  puVar5 = (uint *)*param_2;
  uVar3 = puVar5[5];
  iVar6 = uVar3 << 0x1f;
  if (iVar6 < 0) {
    puVar4 = (uint *)(uVar3 - 1);
  }
  else {
    puVar4 = puVar5;
  }
  disableIRQinterrupts();
  uVar2 = *puVar4;
  *puVar4 = uVar2 | 1;
  if ((int)(uVar2 << 0x1f) < 0) {
    __lock_page(puVar5,(uint)(byte)((iVar6 < 0) << 4 | (iVar6 == 0) << 3 | ((uVar3 & 2) != 0) << 2 |
                                    in_OV << 1 | in_Q) << 0x1b);
  }
  iVar6 = page_mapping(puVar5);
  if (iVar6 != 0) {
    if ((int)(puVar5[5] << 0x1f) < 0) {
      puVar4 = (uint *)(puVar5[5] - 1);
    }
    else {
      puVar4 = puVar5;
    }
    if (-1 < (int)(*puVar4 << 0x1c)) {
      warn_slowpath_null("fs/splice.c",0x35);
    }
    if ((int)(*puVar5 << 0x12) < 0) {
      wait_on_page_bit(puVar5,0xd);
    }
    if ((((*puVar5 & 0x1800) == 0) || (iVar1 = try_to_release_page(puVar5,0x24000c0), iVar1 != 0))
       && (iVar6 = remove_mapping(iVar6,puVar5), iVar6 != 0)) {
      param_2[4] = param_2[4] | 1;
      return 0;
    }
  }
  unlock_page(puVar5);
  return 1;
}
