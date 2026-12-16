// 功能：处理流式发送错误：-EPIPE 时记录错误并通过 send_sig 向当前进程发送 SIGPIPE，其他非 EAGAIN 错误写入 sk_err 并通知错误报告，返回原 err。
// 名称：sk_stream_error
// 地址：0xc0620f10
// 组件：Linux
// 反编译器：Ghidra 12.2

int sk_stream_error(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 uStack_10;

  if (param_3 == -0x20) {
    if (*(int *)(param_1 + 300) != 0) {
      puVar2 = (uint *)(param_1 + 300);
      HintPreloadData(puVar2);
      do {
        ExclusiveAccess(puVar2);
        uVar3 = *puVar2;
        bVar1 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar1);
      *puVar2 = 0;
      if ((uVar3 & 0xffffffdf) != 0) {
        return -uVar3;
      }
    }
    if ((param_2 & 0x4000) == 0) {
      uStack_10 = param_4;
      send_sig(0xd,*(undefined4 *)(((uint)&uStack_10 & 0xffffe000) + 0xc));
      return -0x20;
    }
  }
  return param_3;
}
