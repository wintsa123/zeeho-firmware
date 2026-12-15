// 功能：注销 loop 设备的 gendisk、清理请求队列并释放 loop 结构。
// 名称：loop_remove
// 地址：0xc0590c78
// 组件：Linux
// 反编译器：Ghidra 12.2

void loop_remove(int param_1)

{
  blk_cleanup_queue(*(undefined4 *)(param_1 + 0x120));
  del_gendisk(*(undefined4 *)(param_1 + 0x164));
  blk_mq_free_tag_set(param_1 + 0x124);
  put_disk(*(undefined4 *)(param_1 + 0x164));
  kfree(param_1);
  return;
}
