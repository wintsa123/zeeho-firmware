// 功能：创建 /proc 普通文件条目：mode 未带文件类型时补 S_IFREG，类型不是普通文件则 warn_slowpath_null 返回 0；权限位为 0 时补 0x124（只读）；要求 proc_fops 非空，否则触发 software_udf；__proc_create 分配 pde，写入 proc_fops、proc_iops（DAT_c06d5700）和 data，proc_register 注册，失败 kfree。
// 名称：proc_create_data
// 地址：0xc04c6fe8
// 组件：Linux
// 反编译器：Ghidra 12.2

int proc_create_data(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,
                    undefined4 param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_14 [2];

  auStack_14[0] = param_3;
  if ((param_2 & 0xf000) == 0) {
    param_2 = param_2 | 0x8000;
  }
  else if ((param_2 & 0xf000) != 0x8000) {
    warn_slowpath_null("fs/proc/generic.c",0x1ee);
    return 0;
  }
  if (param_4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04c7056);
    (*pcVar1)();
  }
  if ((param_2 & 0xfff) == 0) {
    param_2 = param_2 | 0x124;
  }
  iVar2 = __proc_create(auStack_14,param_1,param_2,1);
  iVar4 = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 0x24) = param_4;
    *(undefined **)(iVar2 + 0x20) = &DAT_c06d5700;
    *(undefined4 *)(iVar2 + 0x3c) = param_5;
    iVar3 = proc_register(auStack_14[0],iVar2);
    if (iVar3 < 0) {
      iVar4 = 0;
      kfree(iVar2);
    }
  }
  return iVar4;
}
