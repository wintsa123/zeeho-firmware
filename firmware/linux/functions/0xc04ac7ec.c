// 功能：把 pipe_buffer 数据经 sendpage 发送到输出文件：从 splice_desc 的 u.file(param_2[3]) 取 f_op->sendpage(ops+0x48)，为空返回 -EINVAL；flags 由 sd->flags&4(SPLICE_F_MORE) 映射 0x8000(MSG_MORE)，当 sd->len 小于 buffer 长度且 pipe->nrbufs(param_1+0x14)>1 时附加 0x20000(MSG_SENDPAGE_NOTLAST)；以 (file, buf->page, buf->offset, sd->len, &sd->pos, flags) 调用 sendpage 并返回其返回值。
// 名称：pipe_to_sendpage
// 地址：0xc04ac7ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 pipe_to_sendpage(int param_1,undefined4 *param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  uint uStack_20;
  uint uStack_1c;

  uStack_20 = param_3[4];
  uStack_1c = param_3[5];
  pcVar3 = *(code **)(*(int *)(param_3[3] + 0x14) + 0x48);
  if (pcVar3 == (code *)0x0) {
    return 0xffffffea;
  }
  uVar2 = (param_3[2] & 4) << 0xd;
  if ((param_3[1] < *param_3) && (1 < *(uint *)(param_1 + 0x14))) {
    uVar2 = uVar2 | 0x20000;
  }
  uVar1 = (*pcVar3)(param_3[3],*param_2,param_2[1],param_3[1],&uStack_20,uVar2);
  return uVar1;
}
