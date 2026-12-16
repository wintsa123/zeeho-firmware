// 功能：归还 mq 标签：调用 sbitmap_queue_clear 清除标签位并唤醒等待者；越界或非法 tag 触发 software_udf。
// 名称：blk_mq_put_tag
// 地址：0xc0522cd8
// 组件：Linux
// 反编译器：Ghidra 12.2

void blk_mq_put_tag(int param_1,int param_2,uint param_3)

{
  code *pcVar1;
  uint *puVar2;

  puVar2 = *(uint **)(param_1 + 0x54);
  if (param_3 < puVar2[1]) {
    sbitmap_queue_clear(puVar2 + 0xc,param_3,*(undefined4 *)(param_2 + 8));
    return;
  }
  param_3 = param_3 - puVar2[1];
  if (*puVar2 <= param_3) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0522d00);
    (*pcVar1)();
  }
  sbitmap_queue_clear(puVar2 + 3,param_3,*(undefined4 *)(param_2 + 8));
  return;
}
