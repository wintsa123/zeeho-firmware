// 功能：以设备逻辑块大小为下限设置超级块块大小：从块设备请求队列取 logical_block_size（队列项 0x314，未提供时按 512），与请求值取较大者再调用 sb_set_blocksize
// 名称：sb_min_blocksize
// 地址：0xc04b3cb8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sb_min_blocksize(int param_1,int param_2)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0x6c) + 0x48) + 0x20c);
  if (iVar1 == 0) {
    if (param_2 < 0x200) {
      param_2 = 0x200;
    }
    sb_set_blocksize(param_1,param_2);
    return;
  }
  iVar1 = *(int *)(iVar1 + 0x314);
  if (iVar1 == 0) {
    iVar1 = 0x200;
  }
  if (param_2 < iVar1) {
    param_2 = iVar1;
  }
  sb_set_blocksize(param_1,param_2);
  return;
}
