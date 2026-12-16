// 功能：dynamic_dname：动态生成 dentry 名字，使 d_name 指向调用者提供的缓冲并用 vsnprintf 按格式写入（如 /proc 中按 pid 生成的目录名），返回 name 指针。
// 名称：dynamic_dname
// 地址：0xc04a1f20
// 组件：Linux
// 反编译器：Ghidra 12.2

void * dynamic_dname(undefined4 param_1,int param_2,int param_3,char *param_4,undefined1 param_5)

{
  int iVar1;
  void *pvVar2;
  size_t __n;
  undefined1 uStack00000000;
  char acStack_58 [68];

  iVar1 = vsnprintf(acStack_58,0x40,param_4,&param_5);
  __n = iVar1 + 1;
  pvVar2 = (void *)0xffffffdc;
  if (__n < 0x41 && (int)__n <= param_3) {
    pvVar2 = mmiocpy((void *)((param_3 - __n) + param_2),acStack_58,__n);
  }
  return pvVar2;
}
