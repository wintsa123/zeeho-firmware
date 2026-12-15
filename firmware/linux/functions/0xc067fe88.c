// 功能：分配并初始化trie节点：按bits计算slots/child数量，kmalloc或vzalloc分配child数组，设置bits与pos并返回节点。
// 名称：tnode_new
// 地址：0xc067fe88
// 组件：Linux
// 反编译器：Ghidra 12.2

int tnode_new(uint param_1,int param_2,uint param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;

  uVar4 = param_2 + param_3;
  if (param_3 == 0 || 0x20 < uVar4) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc067fef6);
    (*pcVar1)();
  }
  if ((int)param_3 < 0x1e) {
    uVar2 = (4 << (param_3 & 0xff)) + 0x1c;
    if (uVar2 < 0x1001) {
      iVar3 = __kmalloc(uVar2,0x24080c0,param_3,0,param_4);
    }
    else {
      iVar3 = vzalloc();
    }
    if (iVar3 != 0) {
      bVar5 = uVar4 == 0x20;
      if (bVar5) {
        uVar4 = 0;
      }
      *(int *)(iVar3 + 8) = 1 << (param_3 & 0xff);
      if (!bVar5) {
        uVar4 = (param_1 >> (uVar4 & 0xff)) << (uVar4 & 0xff);
      }
      *(uint *)(iVar3 + 0x14) = uVar4;
      *(char *)(iVar3 + 0x18) = (char)param_2;
      *(char *)(iVar3 + 0x1a) = (char)param_2;
      *(char *)(iVar3 + 0x19) = (char)param_3;
      return iVar3 + 0x14;
    }
  }
  return 0;
}
