// 功能：解析输入控制字的起止索引及七位字段，按索引更新记录后将 0x100 字节结果复制到 0x1e5000。
// 名称：FUN_00101028
// 地址：0x101028
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101028(uint *param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint auStack_38 [5];

  uVar3 = *param_1;
  uVar1 = (uVar3 & 0x7fffff) >> 0x10;
  uVar4 = uVar3 >> 4 & 0xf;
  uVar5 = uVar3 & 0xf;
  if ((uVar3 & 0xc) != 0) {
    (*_DAT_00161990)(0,0,0);
  }
  if (uVar5 < uVar4) {
    (*_DAT_00161990)(0,0,0);
    func_0x00089288(uVar1);
    func_0x00089748(auStack_38,*param_1);
    func_0x00089340();
  }
  else {
    func_0x00089288(uVar1);
    func_0x00089748(auStack_38,*param_1);
    puVar2 = auStack_38 + uVar4;
    uVar1 = uVar4;
    do {
      uVar3 = *puVar2;
      *puVar2 = (uVar3 & 0x1f0) << 0xd |
                uVar3 >> 8 & 0xfc0 | (uVar3 & 0x3e00) << 3 | uVar3 >> 0x14 & 0x3f;
      puVar2 = puVar2 + 1;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 <= uVar5);
    func_0x00089340();
    do {
      uVar1 = *(uint *)(&DAT_001697d8 + uVar4 * 0x10) & 0xe000007f | auStack_38[uVar4] << 7;
      *(uint *)(&DAT_001697d8 + uVar4 * 0x10) = uVar1;
      if (param_2 != 0) {
        *(uint *)(param_2 + uVar4 * 4) = uVar1;
      }
      uVar4 = uVar4 + 1;
    } while ((uVar4 & 0xff) <= uVar5);
  }
  func_0x000d8dd8(0x1e5000,&DAT_001697d8,0x100);
  return;
}
