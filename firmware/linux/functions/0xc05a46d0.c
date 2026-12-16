// 功能：填写光盘最后会话信息：从 scsi_cd 读取 ms_offset 写入 ms_info 的 LBA 字段，并根据多会话/XA 标志与偏移是否为零设置标志位后返回 0。
// 名称：sr_get_last_session
// 地址：0xc05a46d0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sr_get_last_session(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  *param_2 = *(undefined4 *)(iVar2 + 0x10);
  if ((int)((uint)*(byte *)(iVar2 + 0x14) << 0x1d) < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
    if (*(int *)(iVar2 + 0x10) != 0) {
      uVar1 = 1;
    }
  }
  *(undefined1 *)(param_2 + 1) = uVar1;
  return 0;
}
