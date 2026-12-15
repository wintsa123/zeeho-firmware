// 功能：向 seq_file 输出 dentry 路径：dentry_path 解析到缓冲区，mangle_path 转义后追加到 seq_file，返回写入长度，失败返回 -1 并置满 count
// 名称：seq_dentry
// 地址：0xc04a8744
// 组件：Linux
// 反编译器：Ghidra 12.2

int seq_dentry(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  uVar3 = param_1[3];
  uVar4 = param_1[1];
  if (uVar4 < uVar3) {
LAB_c04a879a:
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04a879a);
    (*pcVar1)();
  }
  if (uVar3 < uVar4) {
    iVar5 = *param_1 + uVar3;
  }
  else {
    iVar5 = 0;
  }
  if (uVar4 - uVar3 == 0) {
    iVar2 = -1;
  }
  else {
    uVar3 = dentry_path(param_2,iVar5,uVar4 - uVar3,uVar3,param_4);
    if ((uVar3 < 0xfffff001) && (iVar2 = mangle_path(iVar5,uVar3,param_3), iVar2 != 0)) {
      iVar2 = iVar2 - iVar5;
      if (-1 < iVar2) {
        if ((uint)(param_1[3] + iVar2) <= (uint)param_1[1]) {
          param_1[3] = param_1[3] + iVar2;
          return iVar2;
        }
        goto LAB_c04a879a;
      }
      uVar4 = param_1[1];
    }
    else {
      uVar4 = param_1[1];
      iVar2 = -1;
    }
  }
  param_1[3] = uVar4;
  return iVar2;
}
