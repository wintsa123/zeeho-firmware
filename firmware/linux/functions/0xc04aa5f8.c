// 功能：从内核内存缓冲区拷贝到另一内核缓冲区：校验 64 位偏移非负且小于缓冲区长度，取 min(count, buffer_size-offset) 后用 mmiocpy 拷贝并累加 *param_3，返回拷贝长度；偏移非法返回 -EINVAL。
// 名称：memory_read_from_buffer
// 地址：0xc04aa5f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint memory_read_from_buffer(void *param_1,uint param_2,uint *param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint __n;
  int iVar3;
  bool bVar4;

  uVar1 = *param_3;
  uVar2 = param_3[1];
  if ((int)uVar2 < 0) {
    __n = 0xffffffea;
  }
  else if ((int)uVar2 < (int)(uint)(uVar1 < param_5)) {
    __n = param_5 - uVar1;
    iVar3 = -(uint)(param_5 < uVar1) - uVar2;
    bVar4 = __n < param_2;
    if (iVar3 < (int)(uint)bVar4) {
      __n = param_5 - uVar1;
    }
    if ((int)(uint)bVar4 <= iVar3) {
      __n = param_2;
    }
    mmiocpy(param_1,(void *)(param_4 + uVar1),__n);
    *param_3 = uVar1 + __n;
    param_3[1] = uVar2 + CARRY4(uVar1,__n);
  }
  else {
    __n = 0;
  }
  return __n;
}
