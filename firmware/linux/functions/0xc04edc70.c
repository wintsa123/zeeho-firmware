// 功能：读取 bool 型 debugfs 文件：在 SRCU 保护下读取 bool 值，向用户缓冲输出 "Y\n" 或 "N\n" 两字节文本。
// 名称：debugfs_read_file_bool
// 地址：0xc04edc70
// 组件：Linux
// 反编译器：Ghidra 12.2

int debugfs_read_file_bool(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined4 uStack_1c;

  iVar2 = debugfs_use_file_start(*(undefined4 *)(param_1 + 0xc),&uStack_1c);
  if (iVar2 != 0) {
    __srcu_read_unlock(&DAT_c081a350,uStack_1c);
    return iVar2;
  }
  cVar1 = **(char **)(param_1 + 0x78);
  __srcu_read_unlock(&DAT_c081a350,uStack_1c);
  if (cVar1 == '\0') {
    uStack_1f = 0x4e;
  }
  else {
    uStack_1f = 0x59;
  }
  uStack_1d = 0;
  uStack_1e = 10;
  iVar2 = simple_read_from_buffer(param_2,param_3,param_4,&uStack_1f,2);
  return iVar2;
}
