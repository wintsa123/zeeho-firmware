// 功能：simple_dname：为挂在根下的简单 dentry 生成绝对路径，把“/”与 dentry 名字直接拼进缓冲，处理缓冲长度并返回字符串。
// 名称：simple_dname
// 地址：0xc049fe4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_dname(int param_1,int param_2,int param_3)

{
  size_t __n;
  size_t sVar1;
  int iVar2;
  void *__dest;

  sVar1 = param_3 - 0xb;
  if (-1 < (int)sVar1) {
    iVar2 = param_2 + sVar1;
    builtin_strncpy((char *)(param_2 + sVar1)," (de",4);
    builtin_strncpy((char *)(iVar2 + 4),"lete",4);
    ((char *)(iVar2 + 8))[0] = 'd';
    ((char *)(iVar2 + 8))[1] = ')';
    *(char *)(iVar2 + 10) = '\0';
    __n = *(size_t *)(param_1 + 0x1c);
    if (-1 < (int)(sVar1 - __n)) {
      __dest = (void *)(iVar2 - __n);
      mmiocpy(__dest,*(void **)(param_1 + 0x20),__n);
      if (sVar1 != __n) {
        *(undefined1 *)((int)__dest + -1) = 0x2f;
        return (int)__dest + -1;
      }
    }
  }
  return -0x24;
}
