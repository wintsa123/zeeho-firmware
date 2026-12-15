// 功能：尝试释放页上的全部缓冲头：断言页已锁定，若页处于回写状态直接返回 0；否则调用 drop_buffers 摘除缓冲并清 PG_private，成功且页有 mapping 时 cancel_dirty_page 取消脏页记账；遍历取出的 buffer_head 链逐个 free_buffer_head 释放，返回 drop_buffers 的结果。
// 名称：try_to_free_buffers
// 地址：0xc04b03f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int try_to_free_buffers(uint *param_1)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int aiStack_14 [2];

  aiStack_14[0] = 0;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  if ((~*puVar3 & 1) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04b0452);
    (*pcVar1)();
  }
  iVar2 = 0;
  if (-1 < (int)(*param_1 << 0x12)) {
    if (param_1[1] == 0) {
      iVar2 = drop_buffers(param_1,aiStack_14);
    }
    else {
      iVar2 = drop_buffers(param_1,aiStack_14);
      if (iVar2 != 0) {
        cancel_dirty_page(param_1);
      }
    }
    iVar4 = aiStack_14[0];
    if (aiStack_14[0] != 0) {
      do {
        iVar5 = *(int *)(iVar4 + 4);
        free_buffer_head(iVar4);
        iVar4 = iVar5;
      } while (aiStack_14[0] != iVar5);
    }
  }
  return iVar2;
}
