// 功能：为创建操作解析路径并返回父目录：filename_parentat 得 parent，mnt_want_write 取得写权限，down_write 父目录，__lookup_hash 查找/分配最后组件 dentry；失败逐级回滚写标志与锁。
// 名称：filename_create
// 地址：0xc049c0a0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * filename_create(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iStack_34;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;

  puVar1 = (uint *)filename_parentat(param_1,param_2,param_4 & 0x20,param_3,auStack_30,&iStack_34);
  if ((uint *)0xfffff000 < puVar1) {
    return puVar1;
  }
  if (iStack_34 == 0) {
    puVar2 = (uint *)mnt_want_write(*param_3);
    down_write(*(int *)(param_3[1] + 0x28) + 100);
    puVar3 = (uint *)__lookup_hash(auStack_30,param_3[1],param_4 & 0x20 | 0x600);
    puVar4 = puVar3;
    if (puVar3 < (uint *)0xfffff001) {
      if ((*puVar3 & 0x700000) == 0) {
        if (((int)(param_4 << 0x1e) < 0) || (*(char *)(iStack_28 + iStack_2c) == '\0')) {
          puVar4 = puVar2;
          if (puVar2 == (uint *)0x0) goto LAB_c049c106;
        }
        else {
          puVar4 = (uint *)0xfffffffe;
        }
      }
      else {
        puVar4 = (uint *)0xffffffef;
      }
      dput(puVar3);
    }
    up_write(*(int *)(param_3[1] + 0x28) + 100);
    if (puVar2 == (uint *)0x0) {
      mnt_drop_write(*param_3);
    }
  }
  else {
    puVar4 = (uint *)0xffffffef;
  }
  dput(param_3[1]);
  mntput(*param_3);
  puVar3 = puVar4;
LAB_c049c106:
  putname(puVar1);
  return puVar3;
}
