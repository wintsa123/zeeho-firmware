// 功能：按路径字符串在 kernfs 树中逐级查找并取得引用：持 kernfs_mutex 且关中断，把路径 strlcpy 到全局缓冲，超过 4096 字节返回 NULL；用 strsep 按 '/' 分割，对每个非空分量调用 kernfs_find_ns 逐级下降，路径耗尽后 kernfs_get 返回节点（失败为 NULL）。
// 名称：kernfs_walk_and_get_ns
// 地址：0xc04cd2f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int kernfs_walk_and_get_ns(int param_1,undefined4 param_2)

{
  uint uVar1;
  char *pcVar2;
  char *apcStack_1c [2];

  mutex_lock(&DAT_c0819e38);
  disableIRQinterrupts();
  uVar1 = strlcpy(0xc0844bf8,param_2,0x1000);
  if (uVar1 < 0x1000) {
    apcStack_1c[0] = (char *)0xc0844bf8;
    while ((pcVar2 = strsep(apcStack_1c,"/"), pcVar2 != (char *)0x0 && (param_1 != 0))) {
      if (*pcVar2 != '\0') {
        param_1 = kernfs_find_ns(param_1,pcVar2);
      }
    }
    enableIRQinterrupts();
  }
  else {
    enableIRQinterrupts();
    param_1 = 0;
  }
  kernfs_get(param_1);
  mutex_unlock(&DAT_c0819e38);
  return param_1;
}
