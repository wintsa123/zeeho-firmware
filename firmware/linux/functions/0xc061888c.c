// 功能：读取 socket 对应文件的 UID：在 RCU 保护下取 sk_socket->file->f_cred->uid，避免文件被并发释放。
// 名称：sock_i_uid
// 地址：0xc061888c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sock_i_uid(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_88 [128];

  *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) =
       *(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 4) + 0x200;
  uVar1 = 0;
  if (*(int *)(param_1 + 0x184) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x184) + 0x24);
  }
  __local_bh_enable_ip(0xc06188a8,0x200);
  return uVar1;
}
