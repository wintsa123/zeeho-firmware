// 功能：新增、替换或删除 simple_xattr：参数值为空时执行删除，否则用 simple_xattr_alloc 分配节点并 kstrdup 名称；遇到同名键时 flags&1 返回 -EEXIST，否则替换链表节点并释放旧节点；键不存在且 flags&2 返回 -ENODATA，否则插入链表头。
// 名称：simple_xattr_set
// 地址：0xc04a97e8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 simple_xattr_set(int *param_1,char *param_2,int param_3,undefined4 param_4,uint param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;

  piVar1 = (int *)0x0;
  if (param_3 != 0) {
    piVar1 = (int *)simple_xattr_alloc(param_3,param_4,param_3,param_4,param_4);
    if (piVar1 == (int *)0x0) {
      return 0xfffffff4;
    }
    iVar2 = kstrdup(param_2,0x24000c0);
    piVar1[2] = iVar2;
    if (iVar2 == 0) {
      kfree(piVar1);
      return 0xfffffff4;
    }
  }
  piVar6 = (int *)*param_1;
  if (param_1 != piVar6) {
    piVar4 = piVar6;
    do {
      iVar2 = strcmp(param_2,(char *)piVar4[2]);
      if (iVar2 == 0) {
        if ((param_5 & 1) == 0) {
          uVar5 = 0;
          if (piVar1 == (int *)0x0) {
            piVar1 = (int *)piVar4[1];
            iVar2 = *piVar4;
            *(int **)(iVar2 + 4) = piVar1;
            *piVar1 = iVar2;
            *piVar4 = 0x100;
            piVar4[1] = 0x200;
            piVar1 = piVar4;
          }
          else {
            iVar2 = *piVar4;
            *piVar1 = iVar2;
            *(int **)(iVar2 + 4) = piVar1;
            puVar3 = (undefined4 *)piVar4[1];
            piVar1[1] = (int)puVar3;
            *puVar3 = piVar1;
            piVar1 = piVar4;
          }
        }
        else {
          uVar5 = 0xffffffef;
        }
        goto LAB_c04a985e;
      }
      piVar4 = (int *)*piVar4;
    } while (param_1 != piVar4);
  }
  if ((param_5 & 2) == 0) {
    piVar6[1] = (int)piVar1;
    *piVar1 = (int)piVar6;
    piVar1[1] = (int)param_1;
    *param_1 = (int)piVar1;
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffc3;
LAB_c04a985e:
    if (piVar1 != (int *)0x0) {
      kfree(piVar1[2]);
      kfree(piVar1);
      return uVar5;
    }
  }
  return uVar5;
}
