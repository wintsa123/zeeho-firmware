// 功能：GPIO 描述符内部申请：在关中断下取 desc->chip，检查/置位 desc 的已申请标志并保存标签；若 chip->request 回调（+0x10）存在则调用，返回负值时回滚标签和标志并返回该错误；成功后若 chip 有 get_direction 回调则刷新方向缓存；已申请的描述符返回 -EBUSY。
// 名称：__gpiod_request
// 地址：0xc0545c04
// 组件：Linux
// 反编译器：Ghidra 12.2

int __gpiod_request(int *param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char cVar4;
  char in_OV;
  char cVar5;
  char cVar6;
  char cVar7;
  byte in_Q;
  byte bVar8;
  uint in_cpsr;
  longlong lVar9;

  iVar2 = *(int *)(*param_1 + 0x184);
  bVar8 = in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q;
  disableIRQinterrupts();
  disableIRQinterrupts();
  uVar3 = param_1[1];
  param_1[1] = uVar3 | 1;
  if ((uVar3 & 1) == 0) {
    if (param_2 == (undefined2 *)0x0) {
      param_2 = &DAT_c0748b44;
    }
    param_1[2] = (int)param_2;
    lVar9 = ZEXT48(param_2) << 0x20;
    if (*(int *)(iVar2 + 0x10) != 0) {
      bVar8 = (in_cpsr >> 0x1b & 1) != 0;
      iVar1 = *(int *)(*param_1 + 0x188);
      cVar7 = SBORROW4((int)param_1,iVar1);
      iVar1 = (int)param_1 - iVar1;
      cVar4 = (iVar1 >> 3 & 1U) != 0;
      iVar1 = iVar1 >> 4;
      cVar5 = iVar1 < 0;
      cVar6 = iVar1 == 0;
      lVar9 = (**(code **)(iVar2 + 0x10))(iVar2,iVar1,*param_1,*(code **)(iVar2 + 0x10),param_4);
      bVar8 = cVar5 << 4 | cVar6 << 3 | cVar4 << 2 | cVar7 << 1 | bVar8;
      disableIRQinterrupts();
      if ((int)lVar9 < 0) {
        param_1[2] = 0;
        disableIRQinterrupts();
        param_1[1] = param_1[1] & 0xfffffffe;
        return (int)lVar9;
      }
    }
    iVar1 = (int)lVar9;
    if (*(int *)(iVar2 + 0x18) != 0) {
      gpiod_get_direction(param_1,(int)((ulonglong)lVar9 >> 0x20),*(int *)(iVar2 + 0x18),
                          (uint)bVar8 << 0x1b);
      disableIRQinterrupts();
    }
  }
  else {
    iVar1 = -0x10;
  }
  return iVar1;
}
