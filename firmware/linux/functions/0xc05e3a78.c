// 功能：sysfs 写绑定模式：解析 "manual"/"auto" 字符串更新 manual_bind 标志，返回写入长度。
// 名称：bind_mode_store
// 地址：0xc05e3a78
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t bind_mode_store(int param_1,char *param_2,size_t param_3)

{
  int iVar1;

  iVar1 = strncmp(param_2,"manual",param_3);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + -0x1c) = 1;
  }
  else {
    iVar1 = strncmp(param_2,"auto",param_3);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + -0x1c) = 0;
      return param_3;
    }
    param_3 = 0xffffffea;
  }
  return param_3;
}
