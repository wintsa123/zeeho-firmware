// 功能：configfs 写 OS 扩展属性数据：按写入内容尾部字符计算有效长度并 kmemdup，持锁替换旧数据、更新属性长度及父结构总长度。
// 名称：ext_prop_data_store
// 地址：0xc05d1294
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d12b0) */

int ext_prop_data_store(int param_1,int param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;

  iVar5 = *(int *)(param_1 + 0x24);
  cVar1 = *(char *)(param_2 + param_3 + -1);
  iVar4 = param_3 + -1;
  if (cVar1 != '\0' && cVar1 != '\n') {
    iVar4 = param_3;
  }
  iVar3 = kmemdup(param_2,iVar4,0x24000c0);
  if (iVar3 == 0) {
    param_3 = -0xc;
  }
  else {
    if (*(int *)(iVar5 + -4) != 0) {
      mutex_lock();
    }
    kfree(*(undefined4 *)(param_1 + -4));
    *(int *)(param_1 + -4) = iVar3;
    *(int *)(iVar5 + -0xc) = *(int *)(iVar5 + -0xc) - *(int *)(param_1 + -8);
    *(int *)(param_1 + -8) = iVar4;
    iVar4 = iVar4 + *(int *)(iVar5 + -0xc);
    *(int *)(iVar5 + -0xc) = iVar4;
    bVar2 = *(byte *)(param_1 + -0x14);
    bVar6 = 5 < bVar2;
    if (bVar2 != 6) {
      bVar6 = bVar2 != 1;
    }
    if (!bVar6 || (bVar2 == 6 || bVar2 == 2)) {
      *(int *)(iVar5 + -0xc) = iVar4 - *(int *)(param_1 + -8);
      iVar4 = *(int *)(param_1 + -8) * 2 + 2;
      *(int *)(param_1 + -8) = iVar4;
      *(int *)(iVar5 + -0xc) = iVar4 + *(int *)(iVar5 + -0xc);
    }
    if (*(int *)(iVar5 + -4) != 0) {
      mutex_unlock();
    }
  }
  return param_3;
}
