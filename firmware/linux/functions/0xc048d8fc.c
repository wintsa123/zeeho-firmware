// 功能：创建 page_chain。
// 名称：create_page_chain
// 地址：0xc048d8fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void create_page_chain(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0x28);
  if (0 < iVar5) {
    piVar4 = (int *)(param_3 + -4);
    iVar1 = 0;
    puVar2 = (uint *)0x0;
    do {
      while( true ) {
        piVar4 = piVar4 + 1;
        puVar3 = (uint *)*piVar4;
        puVar3[7] = param_2;
        puVar3[2] = 0;
        if (iVar1 == 0) {
          *(uint **)(param_2 + 0xc) = puVar3;
          disableIRQinterrupts();
          *puVar3 = *puVar3 | 0x800;
          if ((*(int *)(param_1 + 0x24) == 1) && (*(int *)(param_1 + 0x28) == 1)) {
            disableIRQinterrupts();
            *puVar3 = *puVar3 | 0x100;
          }
        }
        else {
          puVar2[2] = (uint)puVar3;
        }
        puVar2 = puVar3;
        if (iVar1 == iVar5 + -1) break;
        iVar1 = iVar1 + 1;
        if (iVar5 == iVar1) {
          return;
        }
      }
      disableIRQinterrupts();
      *puVar3 = *puVar3 | 0x1000;
      iVar1 = iVar1 + 1;
    } while (iVar5 != iVar1);
  }
  return;
}
