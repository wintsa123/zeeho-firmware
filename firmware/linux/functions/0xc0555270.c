// 功能：提交回显：把 echo_head 记录到 echo_tail，超过 256 字节阈值时持 output_lock 调用 __process_echoes 输出并唤醒
// 名称：commit_echoes
// 地址：0xc0555270
// 组件：Linux
// 反编译器：Ghidra 12.2

void commit_echoes(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x164);
  iVar4 = iVar3 + 0x2264;
  mutex_lock(iVar4);
  iVar1 = *(int *)(iVar3 + 0xc);
  uVar2 = iVar1 - *(int *)(iVar3 + 0x2254);
  *(int *)(iVar3 + 0x14) = iVar1;
  if (0xff < uVar2) {
    if ((uVar2 & 0xff) <= (*(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0x2254) & 0xffU)) {
      *(int *)(iVar3 + 0x10) = iVar1;
      iVar1 = __process_echoes(param_1);
      mutex_unlock(iVar4);
      if (iVar1 == 0) {
        return;
      }
      process_echoes_part_0(param_1);
      return;
    }
  }
  mutex_unlock(iVar4);
  return;
}
