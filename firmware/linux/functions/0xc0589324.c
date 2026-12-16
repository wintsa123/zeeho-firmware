// 功能：写入 runtime PM control：解析 auto 调用 pm_runtime_allow，其他值调用 pm_runtime_forbid 禁止自动挂起。
// 名称：control_store
// 地址：0xc0589324
// 组件：Linux
// 反编译器：Ghidra 12.2

size_t control_store(int param_1,undefined4 param_2,char *param_3,size_t param_4)

{
  void *pvVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;

  pvVar1 = memchr(param_3,10,param_4);
  sVar3 = (int)pvVar1 - (int)param_3;
  if (pvVar1 == (void *)0x0) {
    sVar3 = param_4;
  }
  iVar4 = param_1 + 0x34;
  mutex_lock(iVar4);
  if (sVar3 == 4) {
    iVar2 = strncmp(param_3,"auto",4);
    if (iVar2 == 0) {
      pm_runtime_allow(param_1);
      mutex_unlock(iVar4);
      return param_4;
    }
  }
  else if (((sVar3 == 2) && (*param_3 == 'o')) && (param_3[1] == 'n')) {
    pm_runtime_forbid(param_1);
    goto LAB_c0589352;
  }
  param_4 = 0xffffffea;
LAB_c0589352:
  mutex_unlock(iVar4);
  return param_4;
}
